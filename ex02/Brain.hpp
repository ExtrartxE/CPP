#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <iostream>

class Brain
{
	private : 
		std::string ideas[100]; //tableau fixe de 100 idees, alloue automatiquement

	public : 
		Brain();
		Brain(Brain const &other);
		Brain &operator=(Brain const & other);
		~Brain();

		std::string getIdea(int idx) const;
		void setIdea(int idx, std::string idea);
};

#endif