#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	ClapTrap lea("Lea");
	ScavTrap sara("Sara");

	std::cout << std::endl;

	std::cout << "=== Attack ===" << std::endl;
	lea.attack("Sara");
	sara.takeDamage(0);     // Lea fait 0 degat
	std::cout << std::endl;

	sara.attack("Lea");
	lea.takeDamage(20);
	std::cout << std::endl;

	std::cout << "=== Repair ===" << std::endl;
	sara.beRepaired(10);    // Sara se repare
	std::cout << std::endl;

	std::cout << "=== GuardGate ===" << std::endl;
	sara.guardGate();
	std::cout << std::endl;

	std::cout << "=== Dead ===" << std::endl;
	lea.attack("Sara");     // Lea est morte, ne peut pas attaquer
	lea.beRepaired(5);      // Lea est morte, ne peut pas se reparer
	std::cout << std::endl;

	std::cout << "=== Destruction ===" << std::endl;
	return 0;
}