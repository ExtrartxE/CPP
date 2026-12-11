#ifndef SCAV_TRAP_HPP
#define SCAV_TRAP_HPP

#include "ClapTrap.hpp"
#include <iostream>
#include <string>

/*construction : ClapTrap construction puis ScavTrap construction
Destruction : ScavTrap destruuction puis ClapTrap destruction, ordre inverse*/
class ScavTrap : public ClapTrap //classe fille de ClapTrap, public garantit que les membres publics de Claptrap soient accessibles
{
	public :
		ScavTrap();
		ScavTrap(const std::string &name);
		ScavTrap(const ScavTrap &src);
		ScavTrap &operator=(const ScavTrap &other);
		~ScavTrap();

		void attack(const std::string &target);
		void guardGate();
};

#endif