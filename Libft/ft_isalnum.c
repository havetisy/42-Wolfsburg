/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:35:43 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:35:43 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*checks for an alphanumeric character*/
#include "libft.h"

int	ft_isalnum(int c)
{
	if (('0' <= c && c <= '9') || ('a' <= c && c <= 'z')
		|| ('A' <= c && c <= 'Z' ))
		return (1);
	return (0);
}

/*
#include <stdio.h>
#include "libft.h" 

int main() {
	char c = 'a';
	printf("isalnum('%c') = %d\n", c, ft_isalnum(c)); // Expected: 1
	c = '1';
	printf("isalnum('%c') = %d\n", c, ft_isalnum(c)); // Expected: 1
	c = '@';
	printf("isalnum('%c') = %d\n", c, ft_isalnum(c)); // Expected: 0
	return 0;
}
*/