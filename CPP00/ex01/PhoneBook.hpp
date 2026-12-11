#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include <string>
#include <iostream>
#include <cstdlib> //atoi
#include <iomanip> //affiche colonnes (std::setdw)
#include <cctype> //isdigit
#include "Contact.hpp"

class PhoneBook 
{
	private:
		Contact _contacts[8];
		int _i;
		int _nbContacts;

		std::string truncString(const std::string& str);
	public:
		PhoneBook();
		void addContact();
		void searchContact();
		void displayAllContacts();
		void displayContactDetails(int i);
	};

#endif
