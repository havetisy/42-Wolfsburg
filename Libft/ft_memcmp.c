/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:38:39 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:38:39 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
used to compare two blocks of memory. 
It's commonly utilized in situations where the content of 
two memory 
areas needs to be compared, regardless of the type of data they contain

Parameters
const void *s1: Pointer to the first memory block.
const void *s2: Pointer to the second memory block.
size_t n: Number of bytes to compare.
How It Works
memcmp compares the first n bytes of the memory areas s1 and s2.
It returns an integer less than, equal to, or greater than zero if 
the first n bytes of s1 are found, respectively, to be less than, 
to match, or be greater than the first n bytes of s2.
The comparison is done using unsigned char values, 
so it's a byte-by-byte comparison.

*/
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	char	*str1;
	char	*str2;
	size_t	i;

	i = 0;
	str1 = (char *)s1;
	str2 = (char *)s2;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return ((unsigned char)str1[i] - (unsigned char)str2[i]);
		i++;
	}
	return (0);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    char str1[50] = "Hello World";
    char str2[50] = "Hello World";
    int result = ft_memcmp(str1, str2, 11);
    printf("memcmp: %d\n", result); // Expected: 0
    return 0;
}

*/