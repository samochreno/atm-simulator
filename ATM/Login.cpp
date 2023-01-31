#include "Login.h"

#include <iostream>
#include <string>

#include "Parser.h"
#include "Account.h"
#include "Database.h"
#include "ATM.h"

namespace Login
{
	void action()
	{
		std::string nameOrEmail = getElement("Name or email", isNameOrEmailSerializable);
		bool isEmail = nameOrEmail.find('@') != std::string::npos;
		std::string password = getElement("Password", Parser::isPasswordSerializable);

		if (tryLogin(nameOrEmail, isEmail, password))
		{
			std::string name = !isEmail ? nameOrEmail : Database::emails[nameOrEmail]->name;
			std::cout << "\nLogged in as '" + name + "' successfully.\n\n";
		}
		else
		{
			std::cout << "\nInvalid login info.\n\n";
		}
	}

	std::string getElement(const std::string& t_elementName, CustomSerializableCheck t_customCheck)
	{
		std::string element;
		std::string errorMessage;

	Start:;

		std::cout << "Enter " << Parser::toLower(t_elementName) << ": ";
		std::cin >> element;

		if ((!Parser::isSerializable(element, errorMessage)) || (!t_customCheck(element, errorMessage, false)))
		{
			std::cout << "\n" << t_elementName << errorMessage << "\n\n";
			goto Start;
		}

		return element;
	}

	bool isNameOrEmailSerializable(const std::string& t_nameOrEmail, std::string& t_errorMessage, bool t_checkDatabaseDuplicates)
	{
		bool isEmail = t_nameOrEmail.find('@') != std::string::npos;

		if (isEmail)
			return Parser::isEmailSerializable(t_nameOrEmail, t_errorMessage, false);
		else
			return Parser::isNameSerializable(t_nameOrEmail, t_errorMessage, false);
	}

	bool tryLogin(const std::string& t_nameOrEmail, bool t_isEmail, const std::string& t_password)
	{
		Account* tryingToLogAccount = t_isEmail ? Database::emails[t_nameOrEmail] : Database::names[t_nameOrEmail];

		if (tryingToLogAccount->password == t_password)
		{
			ATM::isLoggedIn = true;
			ATM::loggedInAccount = tryingToLogAccount;
			return true;
		}

		return false;
	}
}