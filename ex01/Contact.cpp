#include "Contact.hpp"

Contact::Contact()
{

}
std::string Contact::getFirstName() const {
	return _firstName;
}

std::string Contact::getLastName() const {
	return _lastName;
}

std::string Contact::getNickname() const {
	return _nickname;
}

std::string Contact::getPhoneNumber() const {
	return _phoneNumber;
}

std::string Contact::getDarkestSecret() const {
	return _darkestSecret;
}

void Contact::createContact() 
{
	std::cout << "Prenom : " << std::endl;
	std::getline(std::cin, _firstName);
	while(_firstName.length() == 0)
	{
		std::cout << "La ligne ne peut pas etre vide. Remettez la reponse :" << std::endl;
		std::getline(std::cin, _firstName);
	}
	std::cout << "Nom : "<< std::endl;
	std::getline(std::cin, _lastName);
	while(_lastName.length() == 0)
	{
		std::cout << "La ligne ne peut pas etre vide. Remettez la reponse :"<< std::endl;
		std::getline(std::cin, _lastName);
	}
	std::cout << "Surnom : "<< std::endl;
	std::getline(std::cin, _nickname);
	while(_nickname.length() == 0)
	{
		std::cout << "La ligne ne peut pas etre vide. Remettez la reponse :"<< std::endl;
		std::getline(std::cin, _nickname);
	}
	std::cout << "Numero de telephone : "<< std::endl;
	std::getline(std::cin, _phoneNumber);
	while(_phoneNumber.length() == 0)
	{
		std::cout << "La ligne ne peut pas etre vide. Remettez la reponse :"<< std::endl;
		std::getline(std::cin,_phoneNumber);
	}
	std::cout << "Le plus gros secret ... : "<< std::endl;
	std::getline(std::cin, _darkestSecret);
	while(_darkestSecret.length() == 0)
	{
		std::cout << "La ligne ne peut pas etre vide. Remettez la reponse :"<< std::endl;
		std::getline(std::cin, _darkestSecret);
	}
}

void Contact::displayContact() const 
{
	std::cout << "Prenom: " << _firstName << std::endl;
	std::cout << "Nom: " << _lastName << std::endl;
	std::cout << "Surnom: " << _nickname << std::endl;
	std::cout << "Numero: " << _phoneNumber << std::endl;
	std::cout << "Secret: " << _darkestSecret << std::endl;
}
