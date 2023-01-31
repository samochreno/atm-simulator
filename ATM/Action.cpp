#include "Action.h"

#include <string>

Action::Action(const std::string& t_name, ActionFunction t_function)
	: name(t_name), function(t_function)
{
}