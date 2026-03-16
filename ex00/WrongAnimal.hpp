#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <iostream>

class WrongAnimal
{
	protected :
		std::string type;
	public :
		WrongAnimal(void);
		WrongAnimal(WrongAnimal const &other);
		virtual ~WrongAnimal(void);

		WrongAnimal & operator=(WrongAnimal const &other);

		std::string getType(void) const;

// on enleve le virtual pour que le wrongCat prenne cette fonction au lieu de la sienne
		void makeSound() const;
};

#endif