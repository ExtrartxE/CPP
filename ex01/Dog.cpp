#include "Dog.hpp"

Dog::Dog() : Animal()
{
	std::cout << "Dog default constructor called" << std::endl;
	this->type = "Dog";
	this->dog_brain = new Brain(); //pointeur cree avec memoire a construire puis detruire
}

Dog::Dog(const Dog & other) : Animal(other)
{
	std::cout << "Dog copy constructor called" << std::endl;
	dog_brain = new Brain(*other.dog_brain);
}

Dog& Dog::operator=(Dog const & other)
{
	if (this != &other)
	{
		Animal::operator=(other);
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
