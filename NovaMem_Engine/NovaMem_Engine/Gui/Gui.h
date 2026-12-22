#pragma once

#include <string>
#include <vector>
#include <cstddef>

namespace Gui {
	namespace Menu {
		class Menu {
		protected:
			size_t currentTab = 0;

			std::vector<std::string> subTabs;
		public:
			Menu() = default;
			virtual ~Menu() = default;

			virtual void Draw() = 0;
			virtual std::string GetName() const = 0;
			virtual const char* GetItem() const noexcept = 0;

			Menu(const Menu&) = delete;
			Menu& operator=(const Menu&) = delete;
			Menu(Menu&&) = delete;
			Menu& operator=(Menu&&) = delete;
		};
	}
}
