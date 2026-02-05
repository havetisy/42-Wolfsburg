/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:39:25 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:39:25 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
 used to compare two strings up to a specified number of characters

 Parameters
const char *s1: Pointer to the first string.
const char *s2: Pointer to the second string.
size_t n: Maximum number of characters to compare.

How It Works
strncmp compares the two strings s1 and s2, character by character, 
up to a maximum of n characters.
It stops the comparison when it encounters a null character 
in either string (unless the null character occurs after n characters).
The function returns an integer based on the comparison:
0 if the first n characters of both strings are equal.
A negative value if s1 is less than s2.
A positive value if s1 is greater than s2.
The comparison is based on the unsigned char values of each 
character in the strings.

 */
#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned int	z;

	z = 0;
	while ((s1[z] != '\0' || s2[z] != '\0') && n--)
	{
		if (s1[z] != s2[z])
			return ((unsigned char)s1[z] - (unsigned char)s2[z]);
		z++;
	}
	return (0);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
	const char *str1 = "Hello, World!";
	const char *str2 = "Hello, World!";
	int result = ft_strncmp(str1, str2, 13);
	printf("strncmp: %d\n", result); // Expected: 0
	return 0;
}

*/