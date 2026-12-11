#include "identify.hpp"
#include "A.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

// Uune classe dérivée de Base pour tester exception
class D : public Base {};

int	main()
{
	std::srand(static_cast<unsigned int>(std::time(NULL))); //permet different nb a chaque lance.
	for (int i = 0; i < 5; i++)
	{
		std::cout << "--- Test " << i + 1 << " ---" << std::endl;
		Base	*p = generate();

		std::cout << "identify(Base*): ";
		identify(p); //version pointeur
		std::cout << "identify(Base&): ";
		identify(*p); //version reference 
		delete p; // destructeur virtuel : le bon destructeur (A, B ou C) est appelé
	}

	std::cout << "--- Unknown type ---" << std::endl;
	Base	*d = new D;
	std::cout << "identify(Base*): ";
	identify(d);
	std::cout << "identify(Base&): ";
	identify(*d);
	delete d;

	std::cout << "--- NULL pointer ---" << std::endl;
	std::cout << "identify(Base*): ";
	identify(static_cast<Base *>(NULL));
	return 0;
}