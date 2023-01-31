#include "Register.h"

#include <iostream>
#include <string>

#include "Parser.h"
#include "Account.h"
#include "Database.h"

namespace Register
{
	void action()
	{
		std::string name = getElement("Name", Parser::isNameSerializable);
		std::string email = getElement("Email", Parser::isEmailSerializable);
		std::string password = getElement("Password", Parser::isPasswordSerializable);

		uint64_t id = Database::accounts.size() > 0 ?
			(Database::accounts[Database::accounts.size() - 1]->id) + 1 :
			0;

		Account* account = new Account(
			id,
			name,
			email,
			password,
			0
		);

		Database::accounts.push_back(account);

		std::cout << "\nAccount registration sucessful.\n\n";

		Database::save();
	}

	std::string getElement(const std::string& t_elementName, CustomSerializableCheck t_customCheck)
	{
		std::string element;
		std::string errorMessage;

	Start:;

		std::cout << "Enter " << Parser::toLower(t_elementName) << ": ";
		std::cin >> element;

		if ((!Parser::isSerializable(element, errorMessage)) || (!t_customCheck(element, errorMessage, true)))
		{
			std::cout << "\n" << t_elementName << errorMessage << "\n\n";
			goto Start;
		}

		return element;
	}
}