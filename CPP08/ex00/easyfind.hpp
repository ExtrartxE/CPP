/*
 easyfind est une fonction template => marche avec n'importe quel conteneur (vector, list, deque)
 Algorithmes de STL : fct deja toutes faites comme find, begin, end
 conteneurs =>stockent plusieurs objets (variables)
Iterateurs => accedents aux elements des conteneurs (comme un pointeur / index)
 begin() => retourne un iterateur vers 1er element
 end() retourne un iterateur vers apres le dernier element
 
*/

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <algorithm> //std::find, fct de la STL
# include <stdexcept>

template < typename T >
typename T::iterator	easyfind(T & container, int nb)
{	//find renvoie un iterateur vers la premiere occurence de nb
	typename T::iterator	it = std::find(container.begin(), container.end(), nb);

	if (it == container.end()) //find renvoie end si ne trouve aucun nb
		throw std::runtime_error("Number not found");
	return (it);
}

#endif