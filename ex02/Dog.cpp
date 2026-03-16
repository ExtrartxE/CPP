#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Dog default constructor called" << std::endl;
	this->type = "Dog";
	this->dog_brain = new Brain();
	return ;
}

Dog::Dog(const Dog & other) : AAnimal(other)
{
    std::cout << "Dog copy constructor called" << std::endl;
    dog_brain = new Brain(*other.dog_brain);
}

Dog & Dog::operator=(Dog const & other)
{
	delete dog_brain;
	type = other.getType();
	this->dog_brain = new Brain(*other.dog_brain);
	return (*this);
}

Dog::~Dog()
{
	delete dog_brain;
	std::cout << "Dog default destructor called" << std::endl;
	return ;
}

void	Dog::makeSound(void) const
{
	std::cout << "Waf waff" << std::endl;
	return ;
}