#include "ClapTrap.hpp"

int main()
{
	ClapTrap leo("Leo");
	ClapTrap lea("Lea");
	// ClapTrap test;
	// test.attack("Lea"); //pour voir anonymous

	std::cout << std::endl;

	std::cout << "=== Attack ===" << std::endl;
	leo.attack("Lea");
	lea.takeDamage(1);
	std::cout << std::endl;

	std::cout << "=== Repair ===" << std::endl;
	lea.beRepaired(5);
	std::cout << std::endl;

	std::cout << "=== Counter Attack ===" << std::endl;
	lea.attack("Leo");
	leo.takeDamage(10);

	std::cout << std::endl;

	std::cout << "=== Dead ===" << std::endl;
	leo.beRepaired(5);

	std::cout << std::endl;

	return 0;
}