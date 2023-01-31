#pragma once

#include <vector>

#include "Action.h"
#include "Account.h"

int main();

namespace ATM
{
	extern bool isLoggedIn;
	extern Account* loggedInAccount;
	extern const std::vector<Action> loggedOutActions;
	extern const std::vector<Action> loggedInActions;

	void offerActions(const std::vector<Action>& t_actions);
}