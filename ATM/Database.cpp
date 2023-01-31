#include "Database.h"

#include <vector>

#include "Account.h"
#include "Constants.h"
#include "FileHelper.h"
#include "Parser.h"

namespace Database
{
	std::vector<Account*> accounts;

	std::unordered_map<std::string, Account*> names;
	std::unordered_map<std::string, Account*> emails;

	void init()
	{
		std::string accountsText = FileHelper::readFile(Const::ACCOUNTS_FILE);

		if (accountsText.length() == 0)
			return;

		parseAccounts(accountsText);
	}

	void save()
	{
		std::string serializedAccounts = getSerializedAccounts();
		FileHelper::writeFile(Const::ACCOUNTS_FILE, serializedAccounts);
	}

	void parseAccounts(const std::string& t_accountsText)
	{
		std::string separator = Const::ACCOUNTS_SEPARATOR;
		std::vector<std::string> accountStrings = Parser::splitString(t_accountsText, separator);
		size_t length = accountStrings.size();

		for (size_t i = 0; i < length; i++)
			accounts.push_back(Account::parse(accountStrings[i]));
	}

	std::string getSerializedAccounts()
	{
		std::string serializedAccounts;
		std::string separator = Const::ACCOUNTS_SEPARATOR;
		size_t length = accounts.size();

		for (size_t i = 0; i < length; i++)
			serializedAccounts += accounts[i]->getSerialized() + separator;

		return serializedAccounts;
	}
}