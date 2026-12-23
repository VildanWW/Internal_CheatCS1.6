#include "pch.h"

#include <mutex>
#include <condition_variable>

#include "MinHook.h"

#include "spdlog/sinks/msvc_sink.h"
#include "spdlog/spdlog.h"

#include "Core/LifeCycleManager.h"
#include "Core/Memory/Offsets.h"
#include "Core/Hooks/Hooks.h"
#include "Core/FunctionalsManager.h"

#include "Serializers/JsonSerializer.h"

namespace Core {
	void LifeCycleManager::RequestShutdown() {
		{
			std::lock_guard<std::mutex> lock(shutdownMutex);
			shutdownProgram = true;
			shutdownSV.notify_one();
		}
	}
	void LifeCycleManager::InitializeLogger() {
		auto msvc_sink = std::make_shared<spdlog::sinks::msvc_sink_mt>();
		auto logger = std::make_shared<spdlog::logger>("msvc_logger", msvc_sink);
		spdlog::set_default_logger(logger);
		spdlog::set_level(spdlog::level::trace);
	}

	void LifeCycleManager::Initialize(LPVOID lpParam) {
		InitializeLogger();
		Utils::JsonSerializer::Initialize();

		MH_Initialize();
		Offsets::InitializeOffsets();
		Hooks::Initialize();

		Functionals::FunctionalsManager functionalManager;
		functionalManager.InitializeAddressesAndModules();
		functionalManager.StartWorking();

		std::unique_lock<std::mutex> lock(shutdownMutex);
		shutdownSV.wait(lock, []() { return shutdownProgram; });

		Hooks::unloadingFromGame = true;

		while (Hooks::activeHooksCount > 0) {
			std::this_thread::yield();
		}

		spdlog::info("Active hooks count: {}", Hooks::activeHooksCount.load());
		Utils::JsonSerializer::LoadToFile();

		functionalManager.Shutdown();
		Hooks::ShutDown();
		MH_Uninitialize();

		FreeLibraryAndExitThread((HMODULE)lpParam, 0);
	}
}