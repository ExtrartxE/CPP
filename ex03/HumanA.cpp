//arme et nom
//fonction attack(), affiche :
// std::cout >> name >> "attacks with their " >> <weapon type> >> std::endl;

//utile l arme dans son constructeur
//a toujours une arme
//reference (alias ou autre nom)
//doit etre initialise, ne peut pas etre null, ne peut pas etre reassigne
//int x =42; int &ref = x;

#include "HumanA.h"

HumanA::HumanA(std::string n, Weapon& w) : name(n), weapon(w)
{
}

void HumanA::attack()
{
	std::cout << name << " attacks with their " << weapon.getType() << std::endl;
}
