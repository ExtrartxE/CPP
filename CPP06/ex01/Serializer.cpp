/*uintptr_t => entier non signé dont la taille est garantie suffisante
              pour contenir une adresse (8 octets sur une machine 64 bits)
reinterpret_cast => ne modifie pas les bits : dit au compilateur de lire
            les mêmes bits comme un autre type
*/

#include "Serializer.hpp"

//forme canonique inutilisee
Serializer::Serializer() {}
Serializer::Serializer(const Serializer &other) { (void)other; }
Serializer &Serializer::operator=(const Serializer &other)
{
	(void)other;
	return *this;
}
Serializer::~Serializer() {}


//	Les 2 methodes statiques
//transfornme un pointeur en entier non signe (donc en uintptr)
uintptr_t	Serializer::serialize(Data *ptr)
{
	return reinterpret_cast<uintptr_t>(ptr);
}

// reconvertit raw (uintptr_t) en pointeur vers data : memes bits, autre type
Data	*Serializer::deserialize(uintptr_t raw)
{
	return reinterpret_cast<Data *>(raw);
}