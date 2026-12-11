#include <string>
#include <iostream>

int main()
{
	//variable chaine
	std::string string = "HI THIS IS BRAIN.";
	//pointeur vers chaine
	std::string *stringPTR = &string;
	//reference vers chaine
	std::string &stringREF = string;

	//adresse memoire de chaine
	std::cout << "L'adresse memoire de string est : "<< &string << std::endl;
	//adresse memoire de stringPTR
	std::cout << "L'adresse memoire de stringPTR est : "<< stringPTR << std::endl;
	//adresse memoire de stringREF
	std::cout << "L'adresse memoire de stringREF est : "<< &stringREF << std::endl;

	//valeur de variable chaine
	std::cout << "La valeur de string est : "<< string << std::endl;
	//valeur pointee par stringPTR
	std::cout << "La valeur de stringPTR est : "<< *stringPTR << std::endl;
	//valeur pointee par stringREF
	std::cout << "La valeur de stringREF est : "<< stringREF << std::endl;

	return 0;
}