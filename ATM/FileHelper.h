#pragma once

#include <string>

namespace FileHelper
{
	std::string readFile(const std::string& t_path);
	void writeFile(const std::string& t_path, const std::string& t_text);
}