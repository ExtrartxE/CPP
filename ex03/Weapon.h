#ifndef WEAPON_H
# define WEAPON_H

#include <iostream>
#include <string>

class Weapon
{
	private : 
		std::string type;
	public:
		Weapon(std::string weaponType);
	//reference ou alias, deuxieme nom donne pour une variable existante
		const std::string& getType(); // retourne reference constante
		void setType(std::string newType); //modifie le type
};
#endif