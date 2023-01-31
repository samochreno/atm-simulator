#pragma once

#include "Parser.h"

namespace Login
{
	void action();
	std::string getElement(const std::string& t_elementName, CustomSerializableCheck t_customCheck);
	bool isNameOrEmailSerializable(const std::string& t_nameOrEmail, std::string& t_errorMessage, bool t_checkDatabaseDuplicates);
	bool tryLogin(const std::string& t_nameOrEmail, bool t_isEmail, const std::string& t_password);
}