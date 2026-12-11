#ifndef ANIMAL_HPP
# define ANIMAL_HPP

#include <iostream>

class Animal
{
	protected: //pour qu enfants puissent lire et modifier
		std::string type;
		
	public:
		Animal();
		Animal(const Animal& other);
		Animal& operator=(const Animal& other);
		virtual ~Animal(); //virtual permet d appeler le destructeur de dog et cat puis le ~Animal

		std::string getType() const;
		virtual void makeSound() const; 
};

#endif