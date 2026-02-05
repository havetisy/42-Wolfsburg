/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:57 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:57 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
used for dynamic memory allocation. 
Unlike malloc, calloc allocates memory and also initializes all bytes 
in the allocated block to zero. 
This can be particularly useful when you want to ensure that all memory 
is initialized to a known state, such as with arrays or structures.

Parameters
size_t num: Number of elements to be allocated.
size_t size: Size of each element.

How It Works
calloc allocates memory for an array of num elements, each of size bytes.
The allocated memory is initialized to zero.
If the allocation succeeds, calloc returns a pointer to the allocated memory. 
If the allocation fails, it returns NULL.
*/

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;

	if (count == 0 || size == 0)
		return (malloc(0));
	ptr = malloc(count * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, count * size);
	return (ptr);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    int *arr = (int*)ft_calloc(5, sizeof(int));
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]); // Expected: 0 0 0 0 0
    }
    free(arr);
    return 0;
}
*/