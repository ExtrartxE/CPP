#include "Dog.hpp"

Dog::Dog() : Animal()
{
	std::cout << "Dog default constructor called" << std::endl;
	this->type = "Dog";
}

Dog::Dog(Dog const & other) : Animal(other)
{
	std::cout << "Dog copy constructor called" << std::endl;
	*this = other;
}

Dog::~Dog()
{
	std::cout << "Dog default destructor called" << std::endl;
}

Dog& Dog::operator=(Dog const & other)
{
	if (this != &other)
		Animal::operator=(other);
	return (*this);
}

void Dog::makeSound(void) const
{
	std::cout << "Waf waff" << std::endl;
}