#pragma once

#include <string>

#include "Gui/Gui.h"

namespace Gui {
	namespace Menu {
		class Movement : public Menu {
		public:
			Movement();

			virtual std::string GetName() const override;
			virtual const char* GetItem() const noexcept override;
			virtual void Draw() override;
		};
	}
}

