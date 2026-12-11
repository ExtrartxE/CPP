#ifndef CLASS_TRAP_HPP
#define CLASS_TRAP_HPP

#include <iostream>
#include <string>

class ClapTrap
{
	private: 
		std::string _Name;
		int _HitPoints;
		int _EnergyPoints;
		int _AttackDamage;

	public:
		ClapTrap(); //constructeur par defaut
		ClapTrap(std::string name); //constructeur par nom
		ClapTrap(const ClapTrap &src); //constructeur copie
		~ClapTrap(); //destructeur

		ClapTrap &operator=(const ClapTrap &other); //operateur d assignation

		void attack(const std::string &target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);
};

#endif