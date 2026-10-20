#ifndef BASE_HPP
# define BASE_HPP

// destructeur virtuel => permet polymorphisme pour les enfants
// comme ca dynamic_cast fonctionne (car a besoin d'une classe polymorphe pour fonctionner)
class Base
{
	public:
		virtual ~Base();
};

#endif