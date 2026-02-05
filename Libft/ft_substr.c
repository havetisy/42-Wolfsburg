/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:44 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:44 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Creates a new string (substring) from a given string s, starting 
from the index start and with a maximum size of len. 
This requires dynamic memory allocation.
*/
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	s_len;
	size_t	substr_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	substr_len = s_len - start;
	if (substr_len > len)
		substr_len = len;
	substr = (char *)malloc(sizeof(char) * (substr_len + 1));
	if (!substr)
		return (NULL);
	ft_strlcpy(substr, s + start, substr_len + 1);
	return (substr);
}

/*
void test_ft_substr(void) {
    char *result = ft_substr("Hello World", 6, 5);
    assert(strcmp(result, "World") == 0);
    free(result);
    // Add more tests for edge cases
}
*/