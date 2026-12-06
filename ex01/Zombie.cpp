#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie() : _name("")
{
}
Zombie::~Zombie()
{
	std::cout << "Zombine " << this->_name << " destroyed." << std::endl;
}

void Zombie::setName(std::string name)
{
	this->_name = name;
}

void Zombie::announce(void)
{
	std::cout << this->_name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}