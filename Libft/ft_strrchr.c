/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:39:35 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:39:35 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
used to locate the last occurrence of a character in a string. 
It's similar to strchr, but instead of finding the first occurrence 
of the character, it finds the last one.
Parameters
const char *s: Pointer to the string to be scanned.
int c: The character to search for. Although c is an int, it is 
internally converted to char.
How It Works
strrchr scans the string pointed to by s, starting from 
the end and moving backward, looking for the last occurrence of the character c.
The search includes the terminating null-character, so if c is '\0', 
strrchr locates the terminating \0.
If the character is found, a pointer to this last occurrence 
in the string is returned. 
If the character is not found, strrchr returns NULL.
*/
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char		*last;
	unsigned char	uc;

	uc = (unsigned char)c;
	last = NULL;
	while (*s)
	{
		if (*s == uc)
			last = s;
		s++;
	}
	if (*s == uc)
		return ((char *)s);
	return ((char *)last);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    const char *str = "Hello, World!";
    char c = 'o';
    char *result = ft_strrchr(str, c);
    printf("strrchr: %s\n", result); // Expected: "orld!"
    return 0;
}
*/