#pragma once

#include <string>

class Account
{
public:
	Account(
		uint64_t t_id,
		const std::string& t_name,
		const std::string& t_email,
		const std::string& t_password,
		uint64_t t_balance
		);
	~Account() = default;

	static Account* parse(const std::string& t_text);
	std::string getSerialized();

public:
	uint64_t id;
	std::string name;
	std::string email;
	std::string password;
	uint64_t balance; // Divide by 100 to get balance in $.
};