#pragma once

#include <string>

#include "Gui/Gui.h"

namespace Gui {
	namespace Menu {
		class Combat : public Menu {
		public:
			Combat();

			virtual std::string GetName() const override;
			virtual const char* GetItem() const noexcept override;

			virtual void Draw() override;
		};
	}
}
