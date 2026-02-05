/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:39 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:39 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Creates a new string by trimming leading and trailing characters from 
s1 that are found in the string set. 
This function will often require scanning s1 from both 
ends and creating a new trimmed string.
*/
#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	char	*str;

	str = 0;
	if (s1 != 0 && set != 0)
	{
		i = 0;
		j = ft_strlen(s1);
		while (s1[i] && ft_strchr(set, s1[i]))
			i++;
		while (s1[j - 1] && ft_strchr(set, s1[j - 1]) && j > i)
			j--;
		str = (char *)malloc(sizeof(char) * (j - i + 1));
		if (str)
			ft_strlcpy(str, &s1[i], j - i + 1);
	}
	return (str);
}

/*
void test_ft_strtrim(void) {
    char *result = ft_strtrim("...Hello World...", ".");
    assert(strcmp(result, "Hello World") == 0);
    free(result);
    // Add more tests for edge cases
}
*/