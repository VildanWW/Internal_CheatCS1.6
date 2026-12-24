#include "pch.h"

#include <Windows.h>
#include <cstdint>

#include "Core/Memory/Offsets.h"

namespace Core {
	namespace Offsets {
		void InitializeOffsets() {
            clientBase = (uintptr_t)GetModuleHandleW(L"client.dll");
            hwBase = (uintptr_t)GetModuleHandleW(L"hw.dll");
            opengl32 = (uintptr_t)GetModuleHandleW(L"opengl32.dll");
            
            absoluteGlBeginAddress = (uintptr_t)GetProcAddress((HMODULE)opengl32, "glBegin");
            absoluteGlVertex3F = (uintptr_t)GetProcAddress((HMODULE)opengl32, "glVertex3f");
            absoluteWglSwapBuffers = (uintptr_t)GetProcAddress((HMODULE)opengl32, "wglSwapBuffers");
		}
	}
}

