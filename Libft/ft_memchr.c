/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:38:14 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:38:14 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
used to search for a specific character within a block of memory. 
Unlike string functions that assume null-terminated strings, 
memchr works with any block of memory and a specified size.

Parameters
const void *s: Pointer to the block of memory to be searched.
int c: The character to search for, converted to an unsigned char.
size_t n: Number of bytes to be analyzed.
How It Works
memchr scans the initial n bytes of the memory area pointed to 
by s for the first occurrence of c.
The function stops searching as soon as the matching character is found or 
n bytes have been searched.
If the character c is found within the first n bytes, a 
pointer to the  matching byte is returned. 
If the character is not found, NULL is returned.

*/
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned int	i;
	unsigned char	*buffer;
	unsigned char	c2;

	buffer = (unsigned char *)s;
	c2 = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (*buffer == c2)
			return (buffer);
		buffer++;
		i++;
	}
	return (NULL);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    const char str[50] = "Hello World";
    int c = 'W';
    char *result = ft_memchr(str, c, 50);
    printf("memchr: %s\n", result); // Expected: "World"
    return 0;
}
*/