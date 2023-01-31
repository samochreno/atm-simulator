#pragma once

#include <string>

#include "Parser.h"

namespace Register
{
	void action();
	std::string getElement(const std::string& t_elementName, CustomSerializableCheck t_customCheck);
}