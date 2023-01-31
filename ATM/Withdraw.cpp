#include "Deposit.h"

#include <iostream>

#include "Parser.h"
#include "ATM.h"
#include "Database.h"

namespace Withdraw
{
	void action()
	{
		double input;
		std::string answer;

		std::cout << "Enter the withdraw value: $";
		std::cin >> input;

		uint64_t inputToInt = (uint64_t)(input * 100);
		input = (double)inputToInt / 100.0;

		if (input <= 0.0)
		{
			std::cout << "\nInvalid withdraw value.\n\n";
			goto End;
		}

		std::cout << "\nIs this the correct value?\n$";
		std::cout << input << "\n\n";

		std::cout << "No (0)\n";
		std::cout << "Yes (1)\n\n";

	Answer:;

		std::cout << "Answer: ";
		std::cin >> answer;

		if ((answer == "1") || (Parser::toUpper(answer) == "YES"))
		{
			if (ATM::loggedInAccount->balance >= inputToInt)
			{
				std::cout << "\nWithdrawed $" << input << " from your account.\n\n";
				ATM::loggedInAccount->balance -= inputToInt;
				Database::save();
			}
			else
			{
				std::cout << "\nNot enough balance on your account.\n\n";
			}
		}
		else if ((answer == "0") || (Parser::toUpper(answer) == "NO"))
		{
			std::cout << "\n";
		}
		else
		{
			std::cout << "\nInvalid answer.\n\n";
			goto Answer;
		}
	End:;
	}
}