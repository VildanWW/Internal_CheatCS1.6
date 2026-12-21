#pragma once

#include <string>

namespace Core {
	namespace Utils {
		class JsonSerializer {
		private:
			static void LoadFromFile();
			static void Encoder(std::string& data);
		public:
			static void Initialize();
			static void LoadToFile();
		};
	}
}
