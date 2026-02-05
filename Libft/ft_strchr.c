/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:39:01 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:39:01 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
used to locate the first occurrence of a character in a string

Parameters
const char *s: Pointer to the string to be scanned.
int c: The character to search for. Although c is an int, 
it is internally converted to char.

How It Works
strchr scans the string pointed to by s, looking for the first 
occurrence of the character c.
The search includes the terminating null-character, so if c is '\0', 
strchr will locate the terminating \0.
If the character is found, a pointer to the character in the string is returned. 
If the character is not found, strchr returns NULL.

*/
#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	uc;

	uc = (unsigned char)c;
	while (*s)
	{
		if (*s == uc)
			return ((char *)s);
		s++;
	}
	if (*s == uc)
		return ((char *)s);
	return (NULL);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    const char *str = "Hello, World!";
    char c = 'W';
    char *result = ft_strchr(str, c);
    printf("strchr: %s\n", result); // Expected: "World!"
    return 0;
}

*/