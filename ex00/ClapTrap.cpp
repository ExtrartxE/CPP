#include "ClapTrap.hpp"


//constructeur par defaut avec initialisation
ClapTrap::ClapTrap()
	: _Name("Anonymous"), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0)
{
	std::cout << "Default constructor called" << std::endl;
}

//constructeur paramétré avec nom
ClapTrap::ClapTrap(std::string name)
	: _Name(name), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0)
{
	std::cout << "ClapTrap constructor called for " << _Name << std::endl;
}

//constructeur de copie
ClapTrap::ClapTrap(const ClapTrap &src)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src; //src est reference vers autre claptrap donc copie attribue d un autre 
}
//operateur d'assignation
ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	if (this != &other)
	{
		_Name = other._Name;
		_HitPoints = other._HitPoints;
		_EnergyPoints = other._EnergyPoints;
		_AttackDamage = other._AttackDamage;
	}
	return (*this);
}

//destructeur
ClapTrap::~ClapTrap()
{
	std::cout << "Destructor called for " << _Name << std::endl;
}

void ClapTrap::attack(const std::string &target)
{
	if (_HitPoints <= 0) //si mort
	{
		std::cout << "ClapTrap " << _Name << " is dead and cannot attack!" << std::endl;
		return ;
	}
	if (_EnergyPoints <= 0) //sans energie
	{
		std::cout << "ClapTrap " << _Name << " has no energy left to attack!" << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << _Name << " attacks " << target
		<< ", causing " << _AttackDamage << " points of damage!" << std::endl;
	_EnergyPoints--;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (_HitPoints <= 0)
	{
		std::cout << "ClapTrap " << _Name << " is already dead!" << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << _Name << " takes "
		<< amount << " points of damage!" << std::endl;
	_HitPoints -= static_cast<int>(amount); //eviter warning entre int et unsigned int
	if (_HitPoints < 0)
		_HitPoints = 0;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (_HitPoints <= 0)
	{
		std::cout << "ClapTrap " << _Name << " is dead and cannot be repaired!" << std::endl;
		return ;
	}
	if (_EnergyPoints <= 0)
	{
		std::cout << "ClapTrap " << _Name << " has no energy left to repair!" << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << _Name << " repairs itself for "
		<< amount << " HP!" << std::endl;
	_HitPoints += static_cast<int>(amount);
	_EnergyPoints--;
}
