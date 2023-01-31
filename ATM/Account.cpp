#include "Account.h"

#include <string>
#include <vector>

#include "Database.h"
#include "Constants.h"
#include "Parser.h"

Account::Account(
	uint64_t t_id,
	const std::string& t_name,
	const std::string& t_email,
	const std::string& t_password,
	uint64_t t_balance
) : id(t_id), name(t_name), email(t_email), password(t_password), balance(t_balance)
{
	Database::names[t_name] = this;
	Database::emails[t_email] = this;
}

Account* Account::parse(const std::string& t_text)
{
	std::string separator = Const::ACCOUNT_ELEMENTS_SEPARATOR;
	std::vector<std::string> elementStrings = Parser::splitString(t_text, separator);
	
	Account* account = new Account(
		Parser::uint64_tFromString(elementStrings[0]),
		elementStrings[1],
		elementStrings[2],
		elementStrings[3],
		Parser::uint64_tFromString(elementStrings[4])
	);

	return account;
}

std::string Account::getSerialized()
{
	std::string str;
	str.reserve(
		Const::MAX_NAME_LENGTH + 
		Const::MAX_EMAIL_LENGTH + 
		Const::MAX_PASSWORD_LENGTH
	);

	std::string separator = Const::ACCOUNT_ELEMENTS_SEPARATOR;

	str = std::to_string(id) + separator;
	str += name + separator;
	str += email + separator;
	str += password + separator;
	str += std::to_string(balance);

	return str;
}