/*
** Template : on ecrit la fonction une seule fois avec un type T a la
** place d'un vrai type. 
** A chaque appel avec un nouveau type (int, std::string...), 
** le compilateur genere la version pour ce type : c'est l'instanciation.
** Ca compile seulement si le type supporte les operations utilisees
** (copie et = pour swap, < pour min, > pour max).
** Le code est dans le header car le compilateur doit voir le corps
** du template pour generer chaque version.
*/

#ifndef WHATEVER_HPP
# define WHATEVER_HPP

template <typename T>
void	swap(T &a, T &b)
{
	T	tmp = a;

	a = b;
	b = tmp;
}

template <typename T>
T	min(T a, T b) //fonctionne avec n'importe quel type qui fonctionne avec < 
{
	if (a < b)
		return (a);
	return (b);
}

template <typename T> 
T	max(T a, T b)
{
	if (a > b)
		return (a);
	return (b);
}

#endif

