#include "Dog.hpp"

Dog::Dog() : AAnimal()
{
	std::cout << "Dog default constructor called" << std::endl;
	this->type = "Dog";
	this->dog_brain = new Brain();
}

Dog::Dog(const Dog & other) : AAnimal(other)
{
	std::cout << "Dog copy constructor called" << std::endl;
	dog_brain = new Brain(*other.dog_brain);
}

Dog& Dog::operator=(Dog const & other)
{
	if (this != &other)
	{
		AAnimal::operator=(other);
		delete dog_brain;
		dog_brain = new Brain(*other.dog_brain);
	}
	return (*this);
}

Dog::~Dog()
{
	delete dog_brain;
	std::cout << "Dog default destructor called" << std::endl;
}

void Dog::makeSound(void) const
{
	std::cout << "Waf waff" << std::endl;
}

Brain* Dog::getBrain() const
{
	return (dog_brain);
}
