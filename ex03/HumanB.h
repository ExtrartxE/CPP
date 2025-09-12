#ifndef HUMANB_H
# define HUMANB_H

#include <iostream>
#include <string>
#include "Weapon.h"

class HumanB
{
	private : 
		std::string name;
		Weapon* weapon;
		
	public: 
		HumanB(std::string n);
    	void setWeapon(Weapon& w);
		void attack();
};

#endif