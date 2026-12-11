#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"



int	main(void)
{
	std::cout << "***************** Classics Constructors *****************" << std::endl;
	//AAnimal	aanimal; //ne compile pas : classe abstraite, makeSound() = 0
	Dog	dog;
	Cat	cat;

    std::cout << "\n***************** Making sounds*****************" << std::endl;
    dog.makeSound();
    cat.makeSound();

	std::cout << "\n***************** Polymorphism test *****************" << std::endl;
	AAnimal* a = new Dog(); // pointeur AAnimal* vers un vrai Dog
	AAnimal* b = new Cat(); // pointeur AAnimal* vers un vrai Cat
	a->makeSound();         // bon son
	b->makeSound();         // bon son
	delete a;
	delete b;

	std::cout << std::endl << "***************** Destructors *****************" << std::endl;
	return (0);
}