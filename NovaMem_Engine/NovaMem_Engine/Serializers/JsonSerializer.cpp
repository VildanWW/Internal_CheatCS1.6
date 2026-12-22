#include "pch.h"

#include <fstream>
#include <string>
#include <filesystem>

#include <nlohmann/json.hpp>

#include "Serializers/JsonSerializer.h"

#include "Configs/Config.h"

using json = nlohmann::json;

namespace Core {
	namespace Utils {
		void JsonSerializer::Encoder(std::string& data) {
			constexpr uint8_t key = 0x5C;

			for (char& c : data) {
				c ^= key;
			}
		}

		void JsonSerializer::Initialize() {
			std::filesystem::path securePath = std::filesystem::temp_directory_path();
			securePath /= "win_services_fallback.dat"; // Use random name 'win_services_fallback' for stealth

			Settings::pathJson = securePath.wstring();

			if (std::filesystem::exists(securePath)) {
				LoadFromFile();
			}
			else {
				LoadToFile();
			}
		}

		void JsonSerializer::LoadFromFile() {
			std::wstring path = Settings::pathJson;
			std::ifstream ifst(path, std::ios::binary);

			if (!ifst.is_open()) {
				// TODO: Add an implementation when the program can't open the file (when the OS denies access to the file)
				return;
			}

			std::string data((std::istreambuf_iterator<char>(ifst)), std::istreambuf_iterator<char>());
			ifst.close();

			Encoder(data);

			try {
				json jsonData = json::parse(data); 
				//Settings::configSettings = jsonData.get<Settings::ConfigSettings>();
			}
			catch (const json::exception& ex) {
				/*
					TODO: Add message for the user when the program couldn't parse the file.
					if 'YES' replace the old file with the new file
					else keep the olf file and use default settings in menory
				*/
			}
		}

		void JsonSerializer::LoadToFile() {
			std::wstring path = Settings::pathJson;

			std::ofstream ofst(path, std::ios::binary);

			if (!ofst.is_open()) { 
				/*  TODO: Program can't open the file.
					Program must warn the user
				*/
				return; 
			}

			//json jsonData = Settings::configSettings; 
			json jsonData = json::object();
			std::string rawData = jsonData.dump(); // 4 this is standard size for space in json file

			Encoder(rawData);

			ofst.write(rawData.data(), rawData.size());
			ofst.close();
		}
	}
}