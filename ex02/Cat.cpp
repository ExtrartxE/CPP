#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Cat default constructor called" << std::endl;
	this->type = "Cat";
	this->cat_brain = new Brain();
	return ;
}

Cat::Cat(const Cat & other) : AAnimal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    cat_brain = new Brain(*other.cat_brain);
}

Cat & Cat::operator=(Cat const & other)
{
	delete cat_brain;
	type = other.getType();
	cat_brain = new Brain(*other.cat_brain);
	return (*this);
}

Cat::~Cat()
{
	delete cat_brain;
	std::cout << "Cat default destructor called" << std::endl;
	return ;
}

void	Cat::makeSound(void) const
{
	std::cout << "Miaouu miaouu" << std::endl;
	return ;
}