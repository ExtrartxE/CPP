//type d attribut prive, chaine caractere std::string 
//fonction getType => reference au type
//fct setType qui definit type (valeur passee en parametre)

#include "Weapon.h"

Weapon::Weapon(std::string weaponType)
{
	type = weaponType;
}

const std::string& Weapon::getType()
{
    return type;
}

//methode de Weapon
void Weapon::setType(std::string newType) {
    type = newType;
}
