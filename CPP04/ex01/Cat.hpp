#ifndef CAT_HPP
# define CAT_HPP

#include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
    public:
        Cat();
        Cat(const Cat& other);
        Cat& operator=(const Cat& other);
        virtual ~Cat(); //destructeur est virtual, ca permet de detruire cat quand il est delete dans le main

        virtual void makeSound() const;
	
	private : 
		Brain* cat_brain; //pointeur vers brain
};

#endif
