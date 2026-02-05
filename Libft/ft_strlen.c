/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:39:21 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:39:21 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Description
Calculates the length of the string str up to, but not including the 
terminating null character.

Parameters
str − This is the string whose length is to be found.

Return Value
This function returns the length of string.
*/
#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t		i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    const char *str = "Hello, World!";
    printf("strlen('%s') = %zu\n", str, ft_strlen(str)); // Expected: 13
    return 0;
}
*/