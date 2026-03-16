#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Cat default constructor called" << std::endl;
	this->type = "Cat";
	return ;
}

Cat::Cat(Cat const & other)
{
	std::cout << "Cat copy constructor called" << std::endl;
	*this = other;
	return ;
}

Cat::~Cat()
{
	std::cout << "Cat default destructor called" << std::endl;
	return ;
}

Cat & Cat::operator=(Cat const & other)
{
	type = other.getType();
	return (*this);
}

void	Cat::makeSound(void) const
{
	std::cout << "Miaouu miaouu" << std::endl;
	return ;
}