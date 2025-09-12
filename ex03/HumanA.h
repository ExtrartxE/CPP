#ifndef HUMANA_H
# define HUMANA_H

#include <iostream>
#include <string>
#include "Weapon.h"

class HumanA
{
	private :
		std::string name;
		Weapon& weapon;
		
	public: 
		HumanA(std::string name, Weapon& w);
		void attack();
};

#endif
