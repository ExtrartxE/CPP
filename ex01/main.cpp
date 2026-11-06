#include <iostream>
#include <cstdlib>
#include "Span.hpp"
#include <climits> 
#include <vector>  


int main() {
    // Test de base du sujet
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << "Plus court : " << sp.shortestSpan() << std::endl;  // 2
    std::cout << "Plus long : " << sp.longestSpan() << std::endl;    // 14

    // Test des exceptions
    try {
        sp.addNumber(42);  // Devrait lancer - plein
    } catch (std::exception& e) {
        std::cout << "Plein : " << e.what() << std::endl;
    }

    Span empty(5);
    try {
        empty.shortestSpan();  // Devrait lancer - pas assez
    } catch (std::exception& e) {
        std::cout << "Vide : " << e.what() << std::endl;
    }

    // Grand test (10 000+ nombres)
    Span big(10000);
    std::vector<int> manyNumbers;
    for (int i = 0; i < 10000; i++) {
        manyNumbers.push_back(i);
    }
	big.addNumbers(manyNumbers.begin(), manyNumbers.end());
    std::cout << "Grand plus court : " << big.shortestSpan() << std::endl;  // 1
    std::cout << "Grand plus long : " << big.longestSpan() << std::endl;    // 9999

	// Valeurs extrêmes : prouve que le long évite l'overflow
	Span extreme(2);
	extreme.addNumber(INT_MIN);
	extreme.addNumber(INT_MAX);
	std::cout << "Extreme : " << extreme.longestSpan() << std::endl;  // 4294967295

    return 0;
}