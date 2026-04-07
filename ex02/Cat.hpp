#ifndef CAT_HPP
# define CAT_HPP

#include "AAnimal.hpp"
# include "Brain.hpp"

class Cat : public AAnimal
{
    public:
        Cat();
        Cat(const Cat& other);
        Cat& operator=(const Cat& other);
        virtual ~Cat();

        virtual void makeSound() const;
	
	private : 
		Brain* cat_brain; //pointeur vers brain
};

#endif
