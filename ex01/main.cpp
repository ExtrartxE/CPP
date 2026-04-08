#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"


int main(void)
{
	const int nb_animals = 3;
	Animal *table_animals[nb_animals];


	std::cout << "***************** Constructors *****************" << std::endl;
	for (int i = 0; i < nb_animals; i++)
	{
		if (i % 2)
			table_animals[i] = new Cat();
		else
			table_animals[i] = new Dog();
	}


	std::cout << "\n***************** Test deep copy 1 - constructeur de copie *****************" << std::endl;
	Dog basic;
	{
		Dog tmp = basic; // constructeur de copie
	} // tmp detruit ici — si shallow copy, basic.Brain serait detruit aussi !
	basic.getBrain()->setIdea(0, "Je veux un os !");
	std::cout << "Basic idea 0: " << basic.getBrain()->getIdea(0) << std::endl;


	std::cout << "\n***************** Test deep copy 2 - operator= *****************" << std::endl;
	Dog belle;
	Dog clochard; // clochard existe deja avec son propre Brain

	belle.getBrain()->setIdea(0, "Je veux des Spaghetti !");
	clochard = belle; // operator= — pas constructeur de copie !

	// on modifie belle apres la copie
	belle.getBrain()->setIdea(0, "Je veux un os !");

	std::cout << "Belle idea 0: " << belle.getBrain()->getIdea(0) << std::endl;
	// affiche "Je veux un os !"
	std::cout << "Clochard idea 0: " << clochard.getBrain()->getIdea(0) << std::endl;
	// Si deep copy reussie : affiche "Je veux des Spaghetti !" et pas "Je veux un os !"


	std::cout << "\n***************** Actions *****************" << std::endl;
	for (int i = 0; i < nb_animals; i++)
		table_animals[i]->makeSound();


	std::cout << "\n***************** Destructors *****************" << std::endl;
	for (int i = 0; i < nb_animals; i++)
		delete table_animals[i];
	return (0);
}