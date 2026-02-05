/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:38:57 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:38:57 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Description
copies the character c (an unsigned char) to the first n characters of 
the string pointed to, by the argument str

PARAMETERS
str − This is a pointer to the block of memory to fill.

c − This is the value to be set. The value is passed as an int, 
but the function fills the block of memory using the unsigned 
char conversion of this value.

n − This is the number of bytes to be set to the value.

Return Value
This function returns a pointer to the memory area str.
*/
#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char		*placeholder;

	placeholder = (unsigned char *)b;
	while (len > 0)
	{
		*placeholder = (unsigned char)c;
		placeholder++;
		len--;
	}
	return (b);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    char str[50] = "Hello World";
    ft_memset(str + 6, 'X', 3);
    printf("memset: %s\n", str); // Expected: "Hello XXXld"
    return 0;
}
*/