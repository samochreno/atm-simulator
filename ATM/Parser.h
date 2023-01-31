#pragma once

#include <vector>
#include <string>

typedef bool(*CustomSerializableCheck)(const std::string& t_string, std::string& t_errorMessage, bool t_checkDatabaseDuplicates);

namespace Parser
{
	std::vector<std::string> splitString(const std::string& t_string, const std::string& t_separator);
	uint64_t uint64_tFromString(const std::string& t_string);

	std::string toLower(const std::string& t_string);
	std::string toUpper(const std::string& t_string);

	bool isSerializable(const std::string& t_string, std::string& t_errorMessage);
	bool isNameSerializable(const std::string& t_name, std::string& t_errorMessage, bool t_checkDatabaseDuplicates);
	bool isEmailSerializable(const std::string& t_email, std::string& t_errorMessage, bool t_checkDatabaseDuplicates);
	bool isPasswordSerializable(const std::string& t_password, std::string& t_errorMessage, bool t_checkDatabaseDuplicates);
}