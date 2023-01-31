#include "Logout.h"

#include <iostream>

#include "ATM.h"

namespace Logout
{
	void action()
	{
		ATM::isLoggedIn = false;
		ATM::loggedInAccount = nullptr;

		std::cout << "Logged out sucessfully.\n\n";
	}
}