#include "Constants.h"

#include <string>
#include <vector>

namespace Const
{
	const std::string ACCOUNTS_FILE = "Accounts.txt";

	const std::string ACCOUNT_ELEMENTS_SEPARATOR = "$";
	const std::string ACCOUNTS_SEPARATOR = "§";

	const uint8_t MAX_NAME_LENGTH = 20;
	const uint8_t MAX_EMAIL_LENGTH = 50;
	const uint8_t MAX_PASSWORD_LENGTH = 25;

	const std::vector<char> SERIALIZABLE_ALL = 
	{ 
		SERIALIZABLE_LOWERCASE,
		SERIALIZABLE_UPPERCASE,
		SERIALIZABLE_NUMBERS,
		SERIALIZABLE_SYMBOLS 
	};
	const std::vector<char> NOT_SERIALIZABLE_NAME =
	{
		SERIALIZABLE_SYMBOLS
	};
}