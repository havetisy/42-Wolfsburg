/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:38:03 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:38:03 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* 
is used to set all bytes in a memory area to zero / 
This function can be used to initialize or reset a memory block to zero.  

bzero: Specifically sets a block of memory to zero. 
It has a singular purpose, which is zeroing out memory.
memset: A more general function that sets a block of memory 
to a specified value. 
You can use memset to set memory to zero, but you can also use 
it to set memory to any other value.

*/

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*ptr;

	ptr = (char *)s;
	i = 0;
	while (i < n)
	{
		ptr[i] = 0;
		i++;
	}
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
	char str[50] = "Hello World";
	ft_bzero(str + 6, 3);
	printf("bzero: %s\n", str); // Expected: "Hello \0\0\0rld"
	return 0;
}
*/