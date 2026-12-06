#include "Zombie.hpp"

int main(void)
{
	randomChump("StackChump");

	Zombie* heapZombie = newZombie("HeapWalker");
	heapZombie->announce();
	delete heapZombie;

	return 0;
}