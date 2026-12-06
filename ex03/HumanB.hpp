#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <string>
# include "Weapon.hpp"

// HumanB may be unarmed and gets its weapon later, so a pointer
// (which can be NULL and can be set afterwards) fits.
class HumanB
{
	private:
		std::string	_name;
		Weapon*		_weapon;

	public:
		HumanB(std::string name);
		~HumanB();

		void	setWeapon(Weapon& weapon);
		void	attack(void) const;
};

#endif
