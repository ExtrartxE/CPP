#include "Serializer.hpp"
#include <iostream>

int	main()
{
	//Serializer	s;
	//Serializer	*p = new Serializer;
	Data	data;

	data.id = 42;
	data.name = "paboute";
	data.value = 3.14;

	Data		*original = &data; //adresse de depart
	uintptr_t	raw = Serializer::serialize(original);  //on la serialize (transofmr e adresse en nb)
	Data		*result = Serializer::deserialize(raw); //on la deserialize (transforme ce nb en adresse)

	std::cout << "Original pointer : " << original << std::endl;
	std::cout << "Serialized (dec) : " << raw << std::endl;
	std::cout << "Serialized (hex) : 0x" << std::hex << raw << std::dec << std::endl;
	std::cout << "Deserialized ptr : " << result << std::endl;

//test du sujet
	if (result == original)
		std::cout << "OK: deserialize(serialize(ptr)) == ptr" << std::endl;
	else
		std::cout << "KO: pointers differ" << std::endl;

	// Preuve qu'on peut utiliser le pointeur récupéré : c'est le même objet
	std::cout << "Data via result  : id=" << result->id
			  << " name=" << result->name
			  << " value=" << result->value << std::endl;

	result->id = 22;
	//modifie id en passant par result donc plus egal a 42 mais a 22
	std::cout << "data.id after modification through result: " << data.id << std::endl;
	return 0;
}