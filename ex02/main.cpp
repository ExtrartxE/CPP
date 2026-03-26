#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	std::cout << "=== Construction ===" << std::endl;
	ClapTrap lea("Lea");
	ScavTrap sara("Sara");
	FragTrap nina("Nina");

	std::cout << std::endl;

	std::cout << "=== Attack ===" << std::endl;
	lea.attack("Sara");
	sara.takeDamage(0);     // Lea fait 0 degats

	sara.attack("Nina");
	nina.takeDamage(20);    // Sara fait 20 degats

	nina.attack("Lea");
	lea.takeDamage(30);     // Nina fait 30 degats donc Lea morte

	std::cout << std::endl;

	std::cout << "=== Repair ===" << std::endl;
	sara.beRepaired(10);
	nina.beRepaired(20);

	std::cout << std::endl;

	std::cout << "=== Special Capacity ===" << std::endl;
	sara.guardGate();
	nina.highFivesGuys();

	std::cout << std::endl;

	std::cout << "=== Dead ===" << std::endl;
	lea.attack("Sara");
	lea.beRepaired(5);

	std::cout << std::endl;

	std::cout << "=== Destruction ===" << std::endl;
	return 0;
}