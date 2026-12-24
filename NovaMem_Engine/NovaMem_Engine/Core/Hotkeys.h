#pragma once

#include <cstdint>

namespace Core {
	enum struct Hotkeys : uint16_t {
		Bhop = 0x20,
		AutoDuck = 0xA4
	};

	enum IdFunction : uint8_t {
		Bhop = 0,
		NoFlash = 1,
		NoSmoke = 2,
		EndProgram = 255
	};

	enum State : uint8_t {
		Off = 0,
		On = 1
	};
}
