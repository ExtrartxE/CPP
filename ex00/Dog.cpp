#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Dog default constructor called" << std::endl;
	this->type = "Dog";
	return ;
}

Dog::Dog(Dog const & other)
{
	std::cout << "Dog copy constructor called" << std::endl;
	*this = other;
	return ;
}

Dog::~Dog()
{
	std::cout << "Dog default destructor called" << std::endl;
	return ;
}

Dog & Dog::operator=(Dog const & other)
{
	type = other.getType();
	return (*this);
}

void	Dog::makeSound(void) const
{
	std::cout << "Waf waff" << std::endl;
	return ;
}