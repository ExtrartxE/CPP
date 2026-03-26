#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	_HitPoints = 100;
	_EnergyPoints = 50;
	_AttackDamage = 20; //vaut 20 pts ici 
	std::cout << "ScavTrap default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name) //construction parent en 1er puis remplace son heritage par ses propres valeurs
{
	_HitPoints = 100;
	_EnergyPoints = 50;
	_AttackDamage = 20;
	std::cout << "ScavTrap constructor called for " << _Name << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &src) : ClapTrap(src)
{
	std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	if (this != &other)
		ClapTrap::operator=(other); //appelle operateur du parent
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor called for " << _Name << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
	if (_HitPoints <= 0)
	{
		std::cout << "ScavTrap " << _Name << " is dead and cannot attack!" << std::endl;
		return ;
	}
	if (_EnergyPoints <= 0)
	{
		std::cout << "ScavTrap " << _Name << " has no energy left to attack!" << std::endl;
		return ;
	}
	std::cout << "ScavTrap " << _Name << " attacks " << target
		<< ", causing " << _AttackDamage << " points of damage!" << std::endl;
	_EnergyPoints--;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << _Name << " is now in Gate Keeper mode!" << std::endl;
}
