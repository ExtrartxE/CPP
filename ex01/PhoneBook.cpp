#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
	_i = 0;
	_nbContacts = 0;
}

void PhoneBook::addContact() 
{
	_contacts[_i].createContact();
	
	_i = (_i + 1) % 8;
	if (_nbContacts < 8) 
		_nbContacts++;
}

bool isValidNumber(const std::string& str) {
	if (str.empty()) 
		return false;
	for (size_t i = 0; i < str.length(); i++) 
	{
		if (!std::isdigit(str[i])) 
			return false;
	}
	return true;
}
void PhoneBook::searchContact()
{
	if (_nbContacts == 0)
	{
		std::cout << "Tu n'as pas encore d'ami.e.s, desolee..." << std::endl;
		return;
	}
	displayAllContacts();
	std::cout << "Choisissez un numero : "<< std::endl;
	std::string input;
	std::getline(std::cin, input);
	if (input.empty() || !isValidNumber(input)) {
		std::cout << "Entree invalide." << std::endl;
		return;
	}
	int index = std::atoi(input.c_str());
	if (index < 0 || index >= _nbContacts) {
		std::cout << "Index invalide." << std::endl;
		return;
	}
	displayContactDetails(index);
}

void PhoneBook::displayContactDetails(int i)
{
	_contacts[i].displayContact();
}

void PhoneBook::displayAllContacts() 
{
	std::cout << "Mes contacts <3 :" << std::endl;
	std::cout << std::setw(10) << "Index" << "|";
	std::cout << std::setw(10) << "Prenom" << "|";
	std::cout << std::setw(10) << "Nom" << "|";
	std::cout << std::setw(10) << "Surnom" << std::endl;

	for (int i = 0; i < _nbContacts; i++)
	{
		std::cout << std::setw(10) << i << "|";
		std::cout << std::setw(10) << truncString(_contacts[i].getFirstName()) << "|";
		std::cout << std::setw(10) << truncString(_contacts[i].getLastName()) << "|";
		std::cout << std::setw(10) << truncString(_contacts[i].getNickname()) << std::endl;
	}
}

std::string PhoneBook::truncString(const std::string& str)
{
	if (str.length() > 10) 
	{
		return str.substr(0, 9) + ".";
	}
	return str;
}
