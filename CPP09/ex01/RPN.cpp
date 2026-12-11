#include "RPN.hpp"
#include <cctype>
#include <stdexcept>

//Forme canonique
RPN::RPN() {}

RPN::RPN(const RPN &other) : _stack(other._stack) {} //copie la pile

RPN &RPN::operator=(const RPN &other)
{
	if (this != &other) 
		_stack = other._stack;
	return *this;
}

RPN::~RPN() {}



bool RPN::isOperator(char c) const {
    return c == '+' || c == '-' || c == '*' || c == '/';
}

int RPN::evaluate(const std::string& expression) {
    
    while (!_stack.empty()) // Vider la pile de toute exécution précédente si on appelle avec meme objet
        _stack.pop(); //pop() =>supprime le + en haut 

    for (size_t i = 0; i < expression.length(); i++) {
        char c = expression[i];
        if (c == ' ') //saute espace
            continue;

        // chaque nombre ou opérateur doit être suivi d'un espace ou de la fin
        // => refuse "12" (nombre >= 10) et "1+" (pas d'espace)
        if (i + 1 < expression.length() && expression[i + 1] != ' ')
            throw std::runtime_error("Error");

        
        if (std::isdigit(static_cast<unsigned char>(c))) //si un nombre (en le convertissant)
            _stack.push(c - '0'); // alors on le met dans la pile 

        else if (isOperator(c)) { //si operateur => prend les 2 nb precedents et on les calcule
            if (_stack.size() < 2)
                throw std::runtime_error("Error");
		//top() =>lit sommet de pile (b prend valeur) puis pop() =>enleve nb au sommet
            int b = _stack.top(); _stack.pop(); 
            int a = _stack.top(); _stack.pop();

            int result = 0;
            switch (c) {
                case '+': result = a + b; break;
                case '-': result = a - b; break;
                case '*': result = a * b; break;
                case '/':
                    if (b == 0) 
                        throw std::runtime_error("Error");
                    result = a / b;
                    break;
            }
            _stack.push(result);
        }

        else //si autres caracteres non autorises
            throw std::runtime_error("Error"); 
    }

    if (_stack.size() != 1) //si reste + d'1 nombre
        throw std::runtime_error("Error");
    return _stack.top(); 
}