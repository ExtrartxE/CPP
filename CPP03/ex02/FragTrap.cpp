#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	_HitPoints = 100;
	_EnergyPoints = 100;
	_AttackDamage = 30;
	std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap(const std::string &name) : ClapTrap(name)
{
	_HitPoints = 100;
	_EnergyPoints = 100;
	_AttackDamage = 30;
	std::cout << "FragTrap constructor called for " << _Name << std::endl;
}

FragTrap::FragTrap(const FragTrap &src) : ClapTrap(src)
{
	std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
	if (this != &other)
		ClapTrap::operator=(other);
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap destructor called for " << _Name << std::endl;
}

void FragTrap::attack(const std::string &target)
{
	if (_HitPoints <= 0)
	{
		std::cout << "FragTrap " << _Name << " is dead and cannot attack!" << std::endl;
		return ;
	}
	if (_EnergyPoints <= 0)
	{
		std::cout << "FragTrap " << _Name << " has no energy left to attack!" << std::endl;
		return ;
	}
	std::cout << "FragTrap " << _Name << " attacks " << target
		<< ", causing " << _AttackDamage << " points of damage!" << std::endl;
	_EnergyPoints--;
}

void FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << _Name << " wants a High Five!" << std::endl;
}