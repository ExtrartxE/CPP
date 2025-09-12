#include "Zombie.h"

int main()
{
	randomChump("Lea");
	Zombie* zombie = newZombie("Sarah");
	zombie->announce();
	delete zombie;
	return 0;
}
