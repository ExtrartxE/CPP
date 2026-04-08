#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	std::cout << "Wrong Cat default constructor called" << std::endl;
	this->type = "WrongCat";
}

WrongCat::WrongCat(WrongCat const & other) : WrongAnimal(other)
{
	std::cout << "WrongCat copy constructor called" << std::endl;
	*this = other;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat default destructor called" << std::endl;
}

WrongCat& WrongCat::operator=(WrongCat const & other)
{
	if (this != &other)
		WrongAnimal::operator=(other);
	return (*this);
}

void WrongCat::makeSound(void) const
{
	std::cout << "Miaouu miaouu" << std::endl;
}
