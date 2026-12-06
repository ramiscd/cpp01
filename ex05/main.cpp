#include "Harl.hpp"
#include <iostream>

int main(void)
{
	Harl	harl;

	std::cout << "--- valid levels ---" << std::endl;
	harl.complain("DEBUG");
	harl.complain("INFO");
	harl.complain("WARNING");
	harl.complain("ERROR");

	std::cout << std::endl << "--- invalid levels ---" << std::endl;
	harl.complain("debug");
	harl.complain("");
	harl.complain("CRITICAL");

	std::cout << std::endl << "--- Harl complains a lot ---" << std::endl;
	harl.complain("ERROR");
	harl.complain("ERROR");
	harl.complain("WARNING");
	return 0;
}
