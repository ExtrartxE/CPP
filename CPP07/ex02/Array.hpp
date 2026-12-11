#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <exception>
# include <cstddef>

template <typename T>
class Array
{
	public:

	//Forme canonique
		Array(void) : _array(NULL), _size(0) {} //constructeur par defaut

		// constructeur avec taille avec new et initialise avec valeur par defaut
		Array(unsigned int n) : _array(new T[n]()), _size(n) {} 

		Array(Array const &src) : _array(NULL), _size(0){  //constructeur de copie 
			*this = src;
		}

		~Array(void){ //destructeur
			delete [] _array;
		}

		//operateur d'affection
		Array	&operator=(Array const &rhs){
			if (this == &rhs)
				return (*this);
			delete [] _array; //supprime ancien tableau
			_size = rhs._size;
			_array = new T[_size](); //alloue un nv tableau a bonne taille
			for (unsigned int i = 0; i < _size; i++)
				_array[i] = rhs._array[i]; //copie chaque element dedans
			return (*this);
		}

		//fct (operator) appelle quand on ecrit a[...], reference vers 1 case
		T	&operator[](unsigned int i){ 
			if (i >= _size)
				throw std::exception(); //si pas dans tableau
			return (_array[i]); //sinon renvoie la case
		}

		T const	&operator[](unsigned int i) const{
			if (i >= _size)
				throw std::exception();
			return (_array[i]);
		}

		//getteur
		unsigned int	size(void) const {
			return (_size);
		}

	private:
		T				*_array; //pointeur vers tableau alloue avec new
		unsigned int	_size; //nb d elements
};

#endif