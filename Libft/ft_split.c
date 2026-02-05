/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:22 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:22 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Splits a string s into an array of strings using c as a delimiter. 
This involves dynamically creating an array of strings and 
carefully placing split segments into this array.
*/
#include "libft.h"

char	**ft_split(char const *s, char c)
{
	char	**result;
	size_t	i;
	size_t	j;
	size_t	start;
	size_t	words_count;

	if (!s)
		return (NULL);
	words_count = count_words(s, c);
	result = (char **)malloc((words_count + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (i <= ft_strlen(s))
	{
		if (s[i] != c && j == 0)
			start = i;
		else if ((s[i] == c || s[i] == '\0') && j > 0)
		{
			result[j++] = word_dup(s, start, i);
			if (!result[j - 1])
			{
				free_words(result, j - 1);
				return (NULL);
			}
		}
		i++;
	}
	result[words_count] = NULL;
	return (result);
}

/*
void test_ft_split(void) {
    char **result = ft_split("Hello World Split", ' ');
    assert(strcmp(result[0], "Hello") == 0);
    assert(strcmp(result[1], "World") == 0);
    assert(strcmp(result[2], "Split") == 0);
    free(result[0]);
    free(result[1]);
    free(result[2]);
    free(result);
    // Add more tests for edge cases
}
*/