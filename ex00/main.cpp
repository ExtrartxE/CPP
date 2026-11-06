#include "BitcoinExchange.hpp"
#include <iostream>
#include <exception>

int main(int argc, char **argv)
{
	if (argc != 2) //./ntc input.txt
	{
		std::cerr << "Error: could not open file." << std::endl;
		return 1;
	}
	try
	{
		BitcoinExchange btc;  //creer objet btc avec map vide
		btc.loadDatabase("data.csv"); //remplit map avec base data
		btc.processInput(argv[1]); //lit fichier .txt
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
		return 1;
	}
	return 0;
}