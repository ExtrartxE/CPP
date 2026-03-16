#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
	: _Name("Anonymous"), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0)
{
	std::cout << "Default constructor called" << std::endl;
}
ClapTrap::ClapTrap(std::string name)
	: _Name(name), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0)
{
	std::cout << "ClapTrap constructor called for " << _Name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &src)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
	return ;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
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

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor called" << std::endl;
	return;
}

void ClapTrap::attack(const std::string &target)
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
	std::cout << "ClapTrap " << _Name << " attack " << target
			<< ", causing " << _AttackDamage << " points of damage" << std::endl;
	_EnergyPoints--;
	return ;
}


void ClapTrap::takeDamage(unsigned int amount)
{
	if(_HitPoints <= 0)
	{
	    std::cout << _Name << " is dead" << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << _Name << " takes "
			<< amount << " points of damage" << std::endl;
	_HitPoints = _HitPoints - amount;
	return ;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	
	if(_HitPoints <= 0)
	{
	    std::cout << _Name << " is dead" << std::endl;
		return ;
	}
	if (_EnergyPoints <= 0)
	{
		std::cout << _Name << " has no energy left to repair!" << std::endl;
		return;
	}
	std::cout << _Name << " has been repaired for " << amount <<" HP." << std::endl;
	_HitPoints = _HitPoints + amount;
	_EnergyPoints--;
	return ;
}
