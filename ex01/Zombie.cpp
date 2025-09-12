#include "Zombie.h"

// Constructeur par défaut
Zombie::Zombie() {
    _name = "";
}

// Constructeur avec nom
Zombie::Zombie(std::string name) {
    _name = name;
}

// Destructeur
Zombie::~Zombie() {
    std::cout << "Le zombie " << _name << " a ete detruit" << std::endl;
}

// announce
void Zombie::announce(void) {
    std::cout << _name << ": BraiiiiiiiinnnzzzZ..." << std::endl;
}

// setName
void Zombie::setName(std::string name) {
    _name = name;
}