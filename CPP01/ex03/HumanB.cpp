//arme et nom
//fonction attack(), affiche :
// std::cout >> name >> "attacks with their " >> <weapon type> >> std::endl;

// n'a pas toujours une arme

//pointeur
//peut etre null
// peut etre reassignevers autre chose
// contient une adresse memoire (int x = 42; int *ptr = &x)

#include "HumanB.h"

HumanB::HumanB(std::string n)
{
	name = n;
	weapon = nullptr;
}

void HumanB::setWeapon(Weapon& ptr)
{
	weapon =&ptr;
}

void HumanB::attack()
{
	if (weapon != nullptr)
		std::cout << name << " attacks with their " << weapon->getType() << std::endl;
	else
		std::cout << name << " has no weapon !" << std::endl;
}