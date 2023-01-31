#pragma once

#include <string>

typedef void(*ActionFunction)();

class Action
{
public:
	Action(const std::string& t_name, ActionFunction t_function);
	~Action() = default;

public:
	std::string name;
	ActionFunction function;
};