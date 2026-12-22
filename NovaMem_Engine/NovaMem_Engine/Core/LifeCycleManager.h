#pragma once

#include <mutex>
#include <condition_variable>

namespace Core {
	class LifeCycleManager {
	private:
		static inline std::mutex shutdownMutex;
		static inline std::condition_variable shutdownSV;
		static inline bool shutdownProgram = false;

		static void InitializeLogger();
	public:
		static void RequestShutdown();
		static void Initialize(LPVOID lpParam);
	};
}


