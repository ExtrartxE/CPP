#include "Zombie.h"

// Constructeur
Zombie::Zombie(std::string name)
{
	_name = name;
}

// Destructeur  
Zombie::~Zombie()
{
	std::cout << "La zombie " << _name << " a ete detruite" << std::endl;
}

// announce
void Zombie::announce(void)
{
	std::cout << _name << ": BraiiiiiiiinnnzzzZ..." << std::endl;
}