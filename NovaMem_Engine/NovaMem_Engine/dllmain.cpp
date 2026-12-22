// dllmain.cpp : Определяет точку входа для приложения DLL.
#include "pch.h"

#include <Windows.h>

#include "Core/LifeCycleManager.h"

DWORD WINAPI MainThread(LPVOID lpParam) { 
    Core::LifeCycleManager::Initialize(lpParam);
    return 0;
}

BOOL APIENTRY DllMain(HMODULE hModule, DWORD ul_reason_for_call, LPVOID lpReserved) {
    if (ul_reason_for_call == DLL_PROCESS_ATTACH) {        
        if (HANDLE hThread = CreateThread(nullptr, 0, MainThread, hModule, 0, nullptr)) {
            CloseHandle(hThread);
        }
    } 
    return TRUE;
}
