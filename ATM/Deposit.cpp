#include "Deposit.h"

#include <iostream>

#include "Parser.h"
#include "ATM.h"
#include "Database.h"

namespace Deposit
{
	void action()
	{
		double input;
		std::string answer;

		std::cout << "Enter the deposit value: $";
		std::cin >> input;

		uint64_t inputToInt = (uint64_t)(input * 100);
		input = (double)inputToInt / 100.0;

		if (input <= 0.0)
		{
			std::cout << "\nInvalid deposit value.\n\n";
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
			std::cout << "\nDeposited $" << input << " to your account.\n\n";
			ATM::loggedInAccount->balance += inputToInt;
			Database::save();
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