#pragma once

#include <string>
#include <vector>

#define SERIALIZABLE_LOWERCASE 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'
#define SERIALIZABLE_UPPERCASE 'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'
#define SERIALIZABLE_NUMBERS '1','2','3','4','5','6','7','8','9','0'
#define SERIALIZABLE_SYMBOLS '!','"','#','%','&','\'','(',')','*','+',',','-','.','/',':',';','<','=','>','?','@','[',']','^','_','`','{','|','}','~'

namespace Const
{
	extern const std::string ACCOUNTS_FILE;

	extern const std::string ACCOUNT_ELEMENTS_SEPARATOR;
	extern const std::string ACCOUNTS_SEPARATOR;

	extern const uint8_t MAX_NAME_LENGTH;
	extern const uint8_t MAX_EMAIL_LENGTH;
	extern const uint8_t MAX_PASSWORD_LENGTH;

	extern const std::vector<char> SERIALIZABLE_ALL;
	extern const std::vector<char> NOT_SERIALIZABLE_NAME;
}