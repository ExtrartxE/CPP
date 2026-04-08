#ifndef AANIMAL_HPP
# define AANIMAL_HPP

#include <iostream>

class AAnimal
{
	protected:
		std::string type;
		
	public:
		AAnimal();
		AAnimal(const AAnimal& other);
		AAnimal& operator=(const AAnimal& other);
		virtual ~AAnimal();

		std::string getType() const;
		virtual void makeSound() const = 0; //cette onction n'a pas d implementation 
};

/*
	le const = 0 permet :
	- Si fonction = 0 alors l'objet est incomplet et on ne pourra pas le creer (=instancier)
	- d'obliger les filles a implementer makeSound

	Donc Aanimal devient abstraite, elle sert de modèle mais ne peut pas exister seule
*/

#endif