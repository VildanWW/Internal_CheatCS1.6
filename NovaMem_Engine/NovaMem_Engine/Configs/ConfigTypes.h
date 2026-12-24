#pragma once

#include <cstdint>
#include <cstddef>

namespace Core {
	namespace Settings {
		enum class CombatMode : uint8_t {
			Legit = 0,
			Rage = 1
		};

		enum class WeaponCategory : uint8_t {
			Pistol = 0,
			HeavyPistol = 1,
			SMG = 2,
			Rifle = 3,
			Shotgun = 4,
			Sniper = 5,
			AutoSniper = 6,
			Count = 7
		};

		enum class BoxType : uint8_t {
			Box2D = 0,
			Corner = 1
		};
	}
}