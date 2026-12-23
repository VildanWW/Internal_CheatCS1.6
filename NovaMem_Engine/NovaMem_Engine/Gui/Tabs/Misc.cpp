#include "pch.h"

#include <string>
#include <vector>

#include "imgui.h"

#include "Gui/Tabs/Misc.h"

#include "Gui/Assets/IconsFontAwesome5.h"
#include "Gui/Theme.h"

namespace Gui {
	namespace Menu {
		Misc::Misc() {}

		std::string Misc::GetName() const {
			return "Misc";
		}

		const char* Misc::GetItem() const noexcept {
			return ICON_FA_BOX_OPEN;
		}

		void Misc::Draw() {}
	}
}