#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "=== Creating normal animals ===" << std::endl;
    const Animal* animal = new Animal();
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();

    std::cout << "\n=== Checking types ===" << std::endl;
    std::cout << "Animal type: " << animal->getType() << std::endl;
    std::cout << "Dog type: " << dog->getType() << std::endl;
    std::cout << "Cat type: " << cat->getType() << std::endl;

    std::cout << "\n=== Making sounds ===" << std::endl;
    animal->makeSound();
    dog->makeSound();
    cat->makeSound();

    std::cout << "\n=== Deleting normal animals ===" << std::endl;
    delete animal;
    delete dog;
    delete cat;

    std::cout << "\n=== Creating wrong animals ===" << std::endl;
    const WrongAnimal* wrongAnimal = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();

    std::cout << "\n=== Checking types ===" << std::endl;
    std::cout << "WrongAnimal type: " << wrongAnimal->getType() << std::endl;
    std::cout << "WrongCat type: " << wrongCat->getType() << std::endl;

    std::cout << "\n=== Making sounds ===" << std::endl;
    wrongAnimal->makeSound();
    wrongCat->makeSound();

    std::cout << "\n=== Deleting wrong animals ===" << std::endl;
    delete wrongAnimal;
    delete wrongCat;

    return 0;
}
