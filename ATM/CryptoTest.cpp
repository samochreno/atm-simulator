#include "CryptoTest.h"

#include <iostream>
#include <cryptlib.h>
#include <sha3.h>

namespace CryptoTest
{
	void main()
	{
		CryptoPP::SHA3_256 sha;

		CryptoPP::byte* kokot = new CryptoPP::byte[6];

		kokot[0] = 'k';
		kokot[1] = 'o';
		kokot[2] = 'k';
		kokot[3] = 'o';
		kokot[4] = 't';
		kokot[5] = '\0';

		CryptoPP::byte* kokotHash = new CryptoPP::byte[6];

		kokotHash[0] = 'k';
		kokotHash[1] = 'o';
		kokotHash[2] = 'k';
		kokotHash[3] = 'o';
		kokotHash[4] = 't';
		kokotHash[5] = '\0';

		std::cout << kokotHash << "\n";

		sha.Update(kokot, 5);
		sha.CalculateDigest(kokotHash, kokot, 5);
	}
}