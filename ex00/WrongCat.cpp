#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	std::cout << "Wrong Cat default constructor called" << std::endl;
	this->type = "WrongCat";
	return ;
}

WrongCat::WrongCat(WrongCat const & other)
{
	std::cout << "WrongCat copy constructor called" << std::endl;
	*this = other;
	return ;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat default destructor called" << std::endl;
	return ;
}

WrongCat & WrongCat::operator=(WrongCat const & other)
{
	type = other.getType();
	return (*this);
}

void	WrongCat::makeSound(void) const
{
	std::cout << "Miaouu miaouu" << std::endl;
	return ;
}