#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	std::cout << "ScavTrap default constructor called" << std::endl;
	_HitPoints = 100;
	_EnergyPoints = 50;
	_AttackDamage = 20;
	return ;
}
ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
	std::cout << "ScavTrap string constructor called" << std::endl;
	_HitPoints = 100;
	_EnergyPoints = 50;
	_AttackDamage = 20;
	return ;
}

ScavTrap::ScavTrap(const ScavTrap &src) : ClapTrap(src)
{
	std::cout << "ScavTrap copy constructor called" << std::endl;
	return ;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	if(this != &other)
	{
		_Name = other._Name;
        _HitPoints = other._HitPoints;
        _EnergyPoints = other._EnergyPoints;
        _AttackDamage = other._AttackDamage;
	}
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap default destructor called" << std::endl;
	return;
}

void ScavTrap::attack(const std::string &target)
{
	if(_EnergyPoints <= 0)
	{
		std::cout << _Name << " has no energy left to attack" << std::endl;
		return ;
	}
	if(_HitPoints <= 0)
	{
	    std::cout << _Name << " is dead" << std::endl;
		return ;
	}
	std::cout <<"ScavTrap" << _Name << " attack " << target
			<< ", causing " << _AttackDamage << " points of damage" << std::endl;
	_EnergyPoints--;
	return ;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << _Name << " is now in Gate Keeper mode" << std::endl;
}
