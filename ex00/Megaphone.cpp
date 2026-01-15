#include <iostream>
#include <cctype>


int main(int argc, char **argv)
{
	if(argc == 1) //si juste le ./megaphone 
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else
	{
		for (int i = 1; i < argc; i++) //parcourt chaque arguments
		{
			for (int j = 0; argv[i][j] != '\0'; j++) //parcout chaque lettre
				std::cout << (char)std::toupper(argv[i][j]); //met en majuscule si possible
		}
		std::cout << std::endl; //permet de mettre un retour a la ligne
	}
	return 0;
}

//cout => sortie. << envoie des donnes vers sortie
//cin => entree 