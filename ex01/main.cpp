#include "Zombie.hpp"
#include <cstddef>
#include <iostream>

int main(void)
{
	int count = 5;
	Zombie* horde = zombieHorde(count, "Walker");

	if (horde != NULL)
	{
		int i = 0;
		while (i < count)
		{
			horde[i].announce();
			i++;
		}
		delete[] horde;
	}

	Zombie* emptyHorde = zombieHorde(0, "Ghost");
	if (emptyHorde == NULL)
		std::cout << "Invalid horde size handled safely (NULL)." << std::endl;
	return 0;
}