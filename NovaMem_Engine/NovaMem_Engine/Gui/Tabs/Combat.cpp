#include "pch.h"

#include <string>
#include <vector>

#include "imgui.h"

#include "Gui/Tabs/Combat.h"

#include "Gui/IconsFontAwesome5.h"
#include "Gui/Theme.h"

namespace Gui {
	namespace Menu {
        Combat::Combat() {
            subTabs = {"Ragebot", "Legit", "Weapons"};
        }

        std::string Combat::GetName() const {
			return "Combat";
		}

        const char* Combat::GetItem() const noexcept {
            return ICON_FA_CROSSHAIRS;
        }

        void Combat::Draw() {
            
        }
	}
}
