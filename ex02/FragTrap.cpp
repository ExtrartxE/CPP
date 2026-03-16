#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	std::cout << "FragTrap default constructor called" << std::endl;
	_HitPoints = 100;
	_EnergyPoints = 100;
	_AttackDamage = 30;
	return ;
}
FragTrap::FragTrap(const std::string &name) : ClapTrap(name)
{
	std::cout << "FragTrap string constructor called" << std::endl;
	_HitPoints = 100;
	_EnergyPoints = 100;
	_AttackDamage = 30;
	return ;
}

FragTrap::FragTrap(const FragTrap &src) : ClapTrap(src)
{
	std::cout << "FragTrap copy constructor called" << std::endl;
	return ;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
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

FragTrap::~FragTrap()
{
	std::cout << "FragTrap default destructor called" << std::endl;
	return;
}

void FragTrap::attack(const std::string &target)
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
	std::cout <<"FragTrap " << _Name << " attack " << target
			<< ", causing " << _AttackDamage << " points of damage" << std::endl;
	_EnergyPoints--;
	return ;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap want to have a Hight Five" << std::endl;
}
