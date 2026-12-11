#include "Cat.hpp"

Cat::Cat() : AAnimal()
{
    std::cout << "Cat default constructor called" << std::endl;
    this->type = "Cat";
    this->cat_brain = new Brain();
}

Cat::Cat(const Cat & other) : AAnimal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    cat_brain = new Brain(*other.cat_brain); // nouveau Brain, copie du contenu
}

Cat& Cat::operator=(Cat const & other)
{
    if (this != &other)
    {
        AAnimal::operator=(other);            // copie les attributs d'Animal
        delete cat_brain;                    // libère l'ancien Brain
        cat_brain = new Brain(*other.cat_brain); // nouveau Brain indépendant
    }
    return (*this);
}

Cat::~Cat()
{
    delete cat_brain;
    std::cout << "Cat default destructor called" << std::endl;
}

void Cat::makeSound(void) const
{
    std::cout << "Miaouu miaouu" << std::endl;
}
