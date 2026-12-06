#ifndef HUMANA_HPP
# define HUMANA_HPP

# include <string>
# include "Weapon.hpp"

// HumanA is always armed: the weapon is given at construction and can
// never be missing, so a reference (which can't be NULL or reseated) fits.
class HumanA
{
	private:
		std::string	_name;
		Weapon&		_weapon;

	public:
		HumanA(std::string name, Weapon& weapon);
		~HumanA();

		void	attack(void) const;
};

#endif
