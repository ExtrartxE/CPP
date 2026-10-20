#include "identify.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <iostream>
#include <cstdlib>

//cree aleatoirement A, un B ou C, renvoye sous forme de pointeur vers Base
//rand = nb entier aleatoire. Si on fait % 3 donne 3 possibilite, 0 1 ou 2
Base	*generate(void) 
{
	int n = std::rand() % 3;

	if (n == 0)
	{
		std::cout << "generate: A" << std::endl;
		return new A;
	}
	else if (n == 1)
	{
		std::cout << "generate: B" << std::endl;
		return new B;
	}
	else
	{
		std::cout << "generate: C" << std::endl;
		return new C;
	}
}

//affiche le type reel de A B Ou C
void	identify(Base *p)
{
	if (dynamic_cast<A *>(p)) //dynamic_cast renvoie un pointeur sur A valide si p pointe vers sur A sinon renvoie NULL et on passe au if suivant
		std::cout << "A" << std::endl;
	else if (dynamic_cast<B *>(p))
		std::cout << "B" << std::endl;
	else if (dynamic_cast<C *>(p))
		std::cout << "C" << std::endl;
	else
		std::cout << "Unknown type" << std::endl; //si aucun bon type
}

//affiche le type reel de l objet reference par p, A B ou C. Interdiction d'utilise un pointeur ds fct
//comme on ne peut utiliser de ptr, on utilise reference. Une reference n'est jamais NULL donc on ne peut pas utiliser if else.
//Si cast echoue, renvoie une exception bad_cast.
void	identify(Base &p)
{
	try
	{
		(void)dynamic_cast<A &>(p);
		std::cout << "A" << std::endl;
		return ; //stop le pg si le bon type est trouve
	}
	catch (...) {} //on fait rien si ca echoue
	try
	{
		(void)dynamic_cast<B &>(p);
		std::cout << "B" << std::endl;
		return ;
	}
	catch (...) {}
	try
	{
		(void)dynamic_cast<C &>(p);
		std::cout << "C" << std::endl;
		return ;
	}
	catch (...) {}
	std::cout << "Unknown type" << std::endl; //si aucun type ABC est bon
}