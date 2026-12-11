#include <iostream>
#include <string>
#include "Array.hpp"

int	main(void)
{
	Array<int>	empty; //=>constructeur par defaut
	Array<int>	a(5); //=>constructeur avec taille

	std::cout << "empty size: " << empty.size() << std::endl;
	std::cout << "a size: " << a.size() << std::endl;
	std::cout << "---------------" << std::endl;

	for (unsigned int i = 0; i < a.size(); i++) // remplit tableau
		a[i] = i;

	Array<int>	copy(a); //=>constructeur de copie : copie du tableau a
	Array<int>	assigned; //cree un tableau

	assigned = a; //=>operator = : remplace contenu de assigned
	copy[0] = 42; //modifie copie
	assigned[1] = 21; //modifie autre copie
	std::cout << "a: " << a[0] << " " << a[1] << std::endl; //a n'a pas change meme si on modifie ses copies
	std::cout << "copy: " << copy[0] << " " << copy[1] << std::endl;
	std::cout << "assigned: " << assigned[0] << " " << assigned[1] << std::endl;
	std::cout << "---------------" << std::endl;

	const Array<int>	c(a); //copie de a mais const
	std::cout << "const: " << c[4] << std::endl; // utilise operator [] 
	std::cout << "---------------" << std::endl;

	Array<std::string>	s(2);
	s[0] = "hello";
	s[1] = "world";
	std::cout << s[0] << " " << s[1] << std::endl;
	std::cout << "---------------" << std::endl;

	try
	{
		a[5] = 0; //hors limite donc exeption
	}
	catch (std::exception &e)
	{
		std::cout << "a[5]: " << e.what() << std::endl;
	}
	return (0);
}