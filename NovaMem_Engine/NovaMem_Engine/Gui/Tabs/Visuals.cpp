#include "pch.h"

#include <string>

#include "imgui.h"

#include "Gui/Tabs/Visuals.h"

#include "Gui/Assets/IconsFontAwesome5.h"
#include "Gui/Theme.h"

namespace Gui {
	namespace Menu {
		Visuals::Visuals() {}

		std::string Visuals ::GetName() const {
			return "Visuals";
		}

		const char* Visuals::GetItem() const noexcept {
			return ICON_FA_EYE;
		}

		void Visuals::Draw() {}
	}
}