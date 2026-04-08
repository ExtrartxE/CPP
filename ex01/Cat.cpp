#include "Cat.hpp"

Cat::Cat() : Animal()
{
    std::cout << "Cat default constructor called" << std::endl;
    this->type = "Cat";
    this->cat_brain = new Brain();
}

// COPIE PROFONDE (deep copy) :
// Cat possède un pointeur vers un Brain (Brain* cat_brain)
// Si on copie juste le pointeur, les deux chats partagent le même Brain en mémoire
// → Si l'un est détruit, l'autre pointe vers de la mémoire invalide = crash
// Donc on crée un NOUVEAU Brain avec le contenu de l'autre
// → Chaque chat a son propre Brain indépendant
Cat::Cat(const Cat & other) : Animal(other)
{
    std::cout << "Cat copy constructor called" << std::endl;
    cat_brain = new Brain(*other.cat_brain); // nouveau Brain, copie du contenu
}

Cat& Cat::operator=(Cat const & other)
{
    if (this != &other)
    {
        Animal::operator=(other);            // copie les attributs d'Animal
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
