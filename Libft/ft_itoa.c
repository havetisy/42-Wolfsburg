/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:36:53 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:36:53 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Converts an integer n into a string. This requires calculating 
the length of the number, 
handling negative numbers, 
and converting each digit to its character representation.
*/
#include "libft.h"

static unsigned int	ft_number_size(int number)
{
	unsigned int	length;

	length = 0;
	if (number == 0)
		return (1);
	if (number < 0)
		length += 1;
	while (number != 0)
	{
		number /= 10;
		length++;
	}
	return (length);
}

char	*ft_itoa(int n)
{
	char			*string;
	unsigned int	number;
	unsigned int	length;

	length = ft_number_size(n);
	string = (char *)malloc(sizeof(char) * (length + 1));
	if (string == NULL)
		return (NULL);
	string[length] = '\0';
	if (n < 0)
	{
		string[0] = '-';
		number = -n;
	}
	else
		number = n;
	if (number == 0)
		string[0] = '0';
	while (number != 0)
	{
		string[--length] = (number % 10) + '0';
		number = number / 10;
	}
	return (string);
}
