#include "AAnimal.hpp"

AAnimal::AAnimal() : type("AAnimal")
{
	std::cout << "AAnimal default constructor called" << std::endl;
	return ;
}

AAnimal::AAnimal(const AAnimal& other)
{
	std::cout << "AAnimal copy constructor called" << std::endl;
	*this = other;
	return ;
}

AAnimal &AAnimal::operator=(const AAnimal &other)
{
	this->type = other.type;
	return (*this);
}

AAnimal::~AAnimal()
{
	std::cout << "AAnimal default destructor called" << std::endl;
	return ;
}

std::string AAnimal::getType(void) const
{
	return (type);
}

void	AAnimal::makeSound(void) const
{
	std::cout << "Sound of an AAnimal !" << std::endl;
	return ;
}
