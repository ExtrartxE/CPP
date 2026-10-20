#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

# include <stdint.h>	// pour uintptr_t 
# include "Data.hpp"

class Serializer
{
	public:
	//2 methodes statiques
		static uintptr_t	serialize(Data *ptr);
		static Data			*deserialize(uintptr_t raw);

	private:
		// forme canonique : la classe ne peut pas être instanciée car est dans private
		Serializer();
		Serializer(const Serializer &other);
		Serializer &operator=(const Serializer &other);
		~Serializer();
};

#endif