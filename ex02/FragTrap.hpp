#ifndef FRAG_TRAP_HPP
#define FRAG_TRAP_HPP

#include "ClapTrap.hpp"
#include <iostream>
#include <string>


class FragTrap : public ClapTrap
{
	public :
		FragTrap();
		FragTrap(const std::string &name);
		FragTrap(const FragTrap &src);
		FragTrap &operator=(const FragTrap &other);
		~FragTrap();

		void attack(const std::string &target);
		void highFivesGuys(void);
};

#endif