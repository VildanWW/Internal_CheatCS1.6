#include "pch.h"

#include <memory>
#include <vector>

#include "Core/FunctionalsManager.h"
#include "Core/BaseFunctional.h"

#include "Features/Bhop.h"
#include "Features/AntiFlash.h"
#include "Features/AntiSmoke.h"

namespace Core {
	namespace Functionals {
        FunctionalsManager::FunctionalsManager() = default;

        FunctionalsManager::~FunctionalsManager() = default;

        void FunctionalsManager::InitializeAddressesAndModules() {
            functionals.push_back(std::make_unique<Bhop>());
            functionals.push_back(std::make_unique<AntiFlash>());
            functionals.push_back(std::make_unique<AntiSmoke>());
        }

        void FunctionalsManager::StartWorking() {
            for (size_t i = 0; i < functionals.size(); i++) {
                functionals[i]->Initialize();
            }
        }

        void FunctionalsManager::Shutdown() {
            for (size_t i = 0; i < functionals.size(); i++) {
                functionals[i]->ShutDown();
            }
        }
	}
}