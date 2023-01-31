#pragma once

#include <string>
#include <vector>
#include <unordered_map>

#include "Account.h"

namespace Database
{
	extern std::vector<Account*> accounts;

	extern std::unordered_map<std::string, Account*> names;
	extern std::unordered_map<std::string, Account*> emails;

	void init();
	void save();

	void parseAccounts(const std::string& t_accountsText);
	std::string getSerializedAccounts();
}