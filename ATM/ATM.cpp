#include "ATM.h"

#include <iostream>
#include <vector>

#include "Database.h"
#include "Action.h"
#include "Login.h"
#include "Register.h"
#include "Account.h"
#include "Logout.h"
#include "Deposit.h"
#include "CheckBalance.h"
#include "Withdraw.h"

int main()
{
	Database::init();

	while (true)
	{
		if (ATM::isLoggedIn)
			ATM::offerActions(ATM::loggedInActions);
		else
			ATM::offerActions(ATM::loggedOutActions);
	}
}

namespace ATM
{
	bool isLoggedIn;
	Account* loggedInAccount = nullptr;

	const std::vector<Action> loggedOutActions =
	{
		Action("Register", Register::action),
		Action("Login", Login::action),
	};

	const std::vector<Action> loggedInActions =
	{
		Action("Logout", Logout::action),
		Action("Check balance", CheckBalance::action),
		Action("Deposit", Deposit::action),
		Action("Withdraw", Withdraw::action),
	};

	void offerActions(const std::vector<Action>& t_actions)
	{
		size_t length = t_actions.size();

		std::cout << "List of actions:\n\n";

		for (size_t i = 0; i < length; i++)
			std::cout << t_actions[i].name << " (" << std::to_string(i) << ")\n";

		std::cout << "\nChoose an action: ";
	
		std::string input;
		std::cin >> input;
		std::cout << "\n"; 
	
		for (size_t i = 0; i < length; i++)
		{
			if ((Parser::toUpper(input) == Parser::toUpper(t_actions[i].name)) || (input == std::to_string(i)))
			{
				t_actions[i].function();
				break;
			}
		}
	}
}
