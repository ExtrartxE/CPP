#include "Zombie.h"

Zombie::Zombie(std::string name)
{
	_name = name;
}

Zombie::~Zombie()
{
	std::cout << "La zombie " << _name << " a ete detruite" << std::endl;
}

void Zombie::announce(void)
{
	std::cout << _name << ": BraiiiiiiiinnnzzzZ..." << std::endl;
}
