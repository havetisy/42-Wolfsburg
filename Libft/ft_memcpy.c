/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:38:45 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:38:45 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
copies n characters from memory area src to memory area dest / 
used for 
copying a block of memory from one location to another

Parameters
void *dest: Pointer to the destination array where the content is to be copied.
const void *src: Pointer to the source of data to be copied.
size_t n: Number of bytes to copy.

Return Value
This function returns a pointer to destination, which is str1.


memcpy copies n bytes from the memory area src to the 
memory area dest.
Both src and dest are pointers to the memory blocks, 
and n specifies how many bytes should be copied.
It's important that src and dest do not overlap. 
If they do, memmove should be used instead.

Use Cases: It's commonly used for various purposes like copying 
arrays, 
structures, etc., in situations where the source and destination 
do not overlap.
*/
#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t		i;
	char		*d;
	const char	*s;

	if (!dst && !src)
		return (NULL);
	d = (char *)dst;
	s = (const char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dst);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    char src[50] = "Hello World";
    char dest[50];
    ft_memcpy(dest, src, 11);
    printf("memcpy: %s\n", dest); // Expected: "Hello World"
    return 0;
}
*/