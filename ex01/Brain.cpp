#include "Brain.hpp"

//tableau fixe de 100 idees, fixe = memoire geree automatiquement
Brain::Brain() 
{
    std::cout << "Brain default constructor called" << std::endl;
	int i = 0;
	while (i<100)
	{
		ideas[i] = "";
		i++;
	}
	return;
}

Brain::Brain(Brain const & other)
{
	int	i = 0;
	std::cout << "Brain copy constructor called" << std::endl;
	while (i < 100) //copie case par case
	{
		this->ideas[i] = other.ideas[i];
		i++;
	}
	return ;
}
Brain & Brain::operator=(Brain const & other)
{
	int	i = 0;
	if (this != &other)
	{
		while (i < 100)
		{
			this->ideas[i] = other.ideas[i];
			i++;
		}
	}
	return (*this);
}

Brain::~Brain()
{
	std::cout << "Brain default destructor called" << std::endl;
	return ;
}

std::string Brain::getIdea(int idx) const
{
    return (ideas[idx]);
}

void Brain::setIdea(int idx, std::string idea)
{
    ideas[idx] = idea;
}
