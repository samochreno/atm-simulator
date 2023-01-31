#include "CheckBalance.h"

#include <iostream>

#include "ATM.h"

namespace CheckBalance
{
	void action()
	{
		double balance = (double)ATM::loggedInAccount->balance / 100.0;
		std::cout << "Your balance is $" << std::to_string(balance) << ".\n\n";
	}
}