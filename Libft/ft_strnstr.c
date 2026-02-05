/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:39:29 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:39:29 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
It's used to locate a substring within a larger string, but unlike strstr, 
it limits the search to the first n characters of the haystack string

Parameters
const char *haystack: The string to be searched.
const char *needle: The substring to search for within haystack.
size_t len: The maximum number of characters to search in haystack.
How It Works
strnstr scans the initial len characters of haystack for the first 
occurrence of needle.
If needle is an empty string, haystack is returned; if needle occurs 
nowhere in haystack, NULL is returned; 
otherwise, a pointer to the first character of the first 
occurrence of needle is returned.
The search only includes the first len characters of haystack and 
does not go beyond this limit, which can prevent buffer overread.

*/
#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	char	*haystack_ptr;
	char	*needle_ptr;
	int		needle_length;
	size_t	i;

	i = 0;
	if (*needle == '\0')
		return ((char *)haystack);
	haystack_ptr = (char *)haystack;
	needle_ptr = (char *)needle;
	needle_length = ft_strlen(needle_ptr);
	while (haystack_ptr[i] != '\0' && (i + needle_length) <= len)
	{
		if (ft_strncmp((haystack_ptr + i), needle_ptr, needle_length) == 0)
		{
			return (haystack_ptr + i);
		}
		i++;
	}
	return (NULL);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
	const char haystack[50] = "Hello World";
	const char needle[10] = "World";
	char *result = ft_strnstr(haystack, needle, 50);
	printf("strnstr: %s\n", result); // Expected: "World"
	return 0;
}

*/