#include "Contact.hpp"
#include "PhoneBook.hpp"

int main() 
{
	PhoneBook phonebook;
	std::string command;
	
	while (true) 
	{
		std::cout << "Entrez une commande (ADD, SEARCH, EXIT): "<< std::endl;
		std::getline(std::cin, command);
		
		if (command == "ADD" ) 
		{
			phonebook.addContact();
		} 
		else if (command == "SEARCH")
			phonebook.searchContact();
		else if (command == "EXIT")
			break;
	}
	return 0;
}
