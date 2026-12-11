#include "Animal.hpp"

// Constructeur par defaut
Animal::Animal() : type("Animal")
{
	std::cout << "Animal default constructor called" << std::endl;
}

// Constructeur de copie
Animal::Animal(const Animal& other)
{
	std::cout << "Animal copy constructor called" << std::endl;
	*this = other;
}

// Operateur d'assignation
Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
		this->type = other.type;
	return (*this);
}

// Destructeur
Animal::~Animal()
{
	std::cout << "Animal default destructor called" << std::endl;
}

// Getteur
std::string Animal::getType(void) const
{
	return (type);
}

void Animal::makeSound(void) const
{
	std::cout << "Sound of an animal !" << std::endl;
}
