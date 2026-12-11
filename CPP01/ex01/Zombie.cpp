#include "Zombie.h"

Zombie::Zombie() {
    _name = "";
}

Zombie::Zombie(std::string name) {
    _name = name;
}

Zombie::~Zombie() {
    std::cout << "Le zombie " << _name << " a ete detruit" << std::endl;
}

void Zombie::announce(void) {
    std::cout << _name << ": BraiiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string name) {
    _name = name;
}