#ifndef ITER_HPP
# define ITER_HPP

# include <cstddef>

// T => type des elements du tableau
//F => type de la fonction qui lit les elements 
template <typename T, typename F>
void	iter(T *arr, size_t const size, F func)
{
	if (!arr)
		return ;
	for (size_t i = 0; i < size; i++)
		func(arr[i]);
}

#endif