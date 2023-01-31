#include "Parser.h"

#include <vector>
#include <string>
#include <algorithm>

#include "Constants.h"
#include "Database.h"

namespace Parser
{
    std::vector<std::string> splitString(const std::string& t_string, const std::string& t_separator)
    {
        std::vector<std::string> list;
        list.reserve(5);

        size_t last = 0;
        size_t next = 0;

        while ((next = t_string.find(t_separator, last)) != std::string::npos)
        {
            // Too lazy to check if emplace_back works with std::string.substr().
            list.push_back(t_string.substr(last, next - last));
            last = next + 1;
        }

        if (t_string.substr(last).size() > 0)
            list.push_back(t_string.substr(last));

        return list;
    }

    uint64_t uint64_tFromString(const std::string& t_string)
    {
        uint64_t result = 0;
        size_t const length = t_string.size();

        switch (length)
        {
        case 20: result += (t_string[length - 20] - '0') * 10000000000000000000ULL;
        case 19: result += (t_string[length - 19] - '0') * 1000000000000000000ULL;
        case 18: result += (t_string[length - 18] - '0') * 100000000000000000ULL;
        case 17: result += (t_string[length - 17] - '0') * 10000000000000000ULL;
        case 16: result += (t_string[length - 16] - '0') * 1000000000000000ULL;
        case 15: result += (t_string[length - 15] - '0') * 100000000000000ULL;
        case 14: result += (t_string[length - 14] - '0') * 10000000000000ULL;
        case 13: result += (t_string[length - 13] - '0') * 1000000000000ULL;
        case 12: result += (t_string[length - 12] - '0') * 100000000000ULL;
        case 11: result += (t_string[length - 11] - '0') * 10000000000ULL;
        case 10: result += (t_string[length - 10] - '0') * 1000000000ULL;
        case  9: result += (t_string[length - 9] - '0') * 100000000ULL;
        case  8: result += (t_string[length - 8] - '0') * 10000000ULL;
        case  7: result += (t_string[length - 7] - '0') * 1000000ULL;
        case  6: result += (t_string[length - 6] - '0') * 100000ULL;
        case  5: result += (t_string[length - 5] - '0') * 10000ULL;
        case  4: result += (t_string[length - 4] - '0') * 1000ULL;
        case  3: result += (t_string[length - 3] - '0') * 100ULL;
        case  2: result += (t_string[length - 2] - '0') * 10ULL;
        case  1: result += (t_string[length - 1] - '0');
        }

        return result;
    }

    std::string toLower(const std::string& t_string)
    {
        std::string str = t_string;
        std::for_each(str.begin(), str.end(), [](char& c) {
            c = tolower(c);
            });

        return str;
    }

    std::string toUpper(const std::string& t_string)
    {
        std::string str = t_string;
        std::for_each(str.begin(), str.end(), [](char& c) {
            c = tolower(c);
            });

        return str;
    }

    bool isSerializable(const std::string& t_string, std::string& t_errorMessage)
    {
        size_t strLength = t_string.length();
        size_t serializableLength = Const::SERIALIZABLE_ALL.size();

        for (size_t i = 0; i < strLength; i++)
        {
            bool isSerializable = false;

            for (size_t j = 0; j < serializableLength; j++)
            {
                if (Const::SERIALIZABLE_ALL[j] == t_string[i])
                {
                    isSerializable = true;
                    break;
                }
            }

            if (!isSerializable)
            {
                std::string character(1, t_string[i]);
                t_errorMessage = " cannot contain the following character: " + character;
                return false;
            }
        }

        return true;
    }

    bool isNameSerializable(const std::string& t_name, std::string& t_errorMessage, bool t_checkDatabaseDuplicates)
    {
        size_t length = Const::NOT_SERIALIZABLE_NAME.size();

        for (size_t i = 0; i < length; i++)
        {
            if (t_name.find(Const::NOT_SERIALIZABLE_NAME[i]) != std::string::npos)
            {
                std::string character(1, Const::NOT_SERIALIZABLE_NAME[i]);
                t_errorMessage = " cannot contain the following character: " + character;
                return false;
            }
        }

        if ((t_checkDatabaseDuplicates) && (Database::names.count(t_name) != 0))
        {
            t_errorMessage = " '" + t_name + "' is already registered.";
            return false;
        }

        return true;
    }

    bool isEmailSerializable(const std::string& t_email, std::string& t_errorMessage, bool t_checkDatabaseDuplicates)
    {
        if (
            (t_email.find('@') == std::string::npos) ||
            (t_email.find('.') == std::string::npos) ||
            (t_email.length() < 5) // x@x.x <- Min email length.
            )
        {
            t_errorMessage = " is invalid.";
            return false;
        }

        if ((t_checkDatabaseDuplicates) && (Database::emails.count(t_email) != 0))
        {
            t_errorMessage = " '" + t_email + "' is already registered.";
            return false;
        }

        return true;
    }

    bool isPasswordSerializable(const std::string& t_password, std::string& t_errorMessage, bool t_checkDatabaseDuplicates)
    {
        return true;
    }
}