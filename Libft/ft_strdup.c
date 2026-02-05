/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:39:07 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:39:07 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Its purpose is to duplicate a string, allocating memory for the 
new string and copying the contents of the original string into it.

Parameters
const char *s: Pointer to the string to be duplicated.
How It Works
strdup allocates memory for a new string that is of sufficient length to hold 
the original string s, including the terminating null byte ('\0').
It then copies the characters of s into the newly allocated memory.
The function returns a pointer to the new string. The caller is 
responsible for freeing this memory using free when it's no longer needed.
*/
#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*dup;
	size_t	i;

	len = ft_strlen(s);
	dup = (char *)malloc(sizeof(char) * (len + 1));
	if (dup == NULL)
	{
		return (NULL);
	}
	i = 0;
	while (s[i] != '\0')
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    char *original = "Hello World";
    char *duplicate = ft_strdup(original);
    printf("strdup: %s\n", duplicate); // Expected: "Hello World"
    free(duplicate);
    return 0;
}

*/