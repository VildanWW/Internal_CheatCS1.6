#pragma once

#include <cstdint>

#include "Core/Hotkeys.h"

#include "SDK/Buttons.h"

namespace Core {
	namespace Offsets {
		void InitializeOffsets();

		inline uintptr_t clientBase = 0; // Through GetProcAddress
		inline uintptr_t hwBase = 0; // Through GetProcAddress
		inline uintptr_t opengl32 = 0; // Through GetProcAddress

		inline uintptr_t absoluteMoveAddress = 0;
		inline uintptr_t absoluteScreenAddress = 0;

		inline uintptr_t absoluteGlBeginAddress = 0; // Through GetProcAddress
		inline uintptr_t absoluteGlVertex3F = 0; // Through GetProcAddress
		inline uintptr_t absoluteWglSwapBuffers = 0; // Through GetProcAddress

		constexpr uint16_t bhopKey = static_cast<uint16_t>(Hotkeys::Bhop);
		constexpr uint32_t jumpFlag = static_cast<uint32_t>(SDK::GoldSrcButtons::IN_JUMP);
	};
}

