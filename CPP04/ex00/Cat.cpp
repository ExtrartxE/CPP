#include "Cat.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat default constructor called" << std::endl;
    this->type = "Cat";
}

Cat::Cat(Cat const & other) : Animal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    *this = other;
}

Cat::~Cat()
{
    std::cout << "Cat default destructor called" << std::endl;
}

Cat& Cat::operator=(Cat const & other)
{
    if (this != &other)
        Animal::operator=(other);
    return (*this);
}

void Cat::makeSound(void) const
{
    std::cout << "Miaouu miaouu" << std::endl;
}
