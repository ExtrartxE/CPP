#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("Leo");
    ClapTrap b("Lea");

    a.attack("Lea");
    b.takeDamage(3);
    b.beRepaired(5);

    b.attack("Leo");
    a.takeDamage(2);

    return 0;
}
