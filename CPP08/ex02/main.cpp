//std::cout << "--- MutantStack ---" << std::endl;


#include <iostream>
#include <list>
#include "MutantStack.hpp"

int main() {
    // Test du sujet
	std::cout << "--- Test du sujet ---" << std::endl;

    MutantStack<int> mstack;

    mstack.push(5);
    mstack.push(17);

    std::cout << "Top : " << mstack.top() << std::endl; //top lit element du dessus (17) 

    mstack.pop(); //Enleve element du dessus 17

    std::cout << "Size : " << mstack.size() << std::endl; //1

	//reste 5 
    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0); //top

    MutantStack<int>::iterator it = mstack.begin(); //pointe sur element du bas(5)
    MutantStack<int>::iterator ite = mstack.end(); // pointe sur apres le dernier element (apres 0)

    ++it; //avance d une case
    --it; // recule d une case

    std::cout << "Contenu de la stack :" << std::endl;
    while (it != ite) {
        std::cout << *it << std::endl; //* permet d afficher la valeur de la case
        ++it;
    }

    
    std::stack<int> s(mstack); //copie de mstack en std::stack

	// Autres tests
	std::cout << "--- Autres tests ---" << std::endl;
    // Comparer avec std::list
    std::cout << "\n--- Comparaison std::list ---" << std::endl;
    std::list<int> lst;

    lst.push_back(5);
    lst.push_back(17);

    std::cout << "Back : " << lst.back() << std::endl;
    lst.pop_back();//supprime 17

    std::cout << "Size : " << lst.size() << std::endl;
	//reste 5
    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    lst.push_back(0);

    std::list<int>::iterator lit = lst.begin();
    std::list<int>::iterator lite = lst.end();

    std::cout << "Contenu de la list :" << std::endl;
    while (lit != lite) {
        std::cout << *lit << std::endl;
        ++lit;
    }

	// Parcours a l'envers avec rbegin / rend
    std::cout << "--- Parcours a l'envers ---" << std::endl;
    for (MutantStack<int>::reverse_iterator r = mstack.rbegin(); r != mstack.rend(); ++r)
        std::cout << *r << std::endl;
	
    return 0;
}