/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:51 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:51 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
converts a string to an integer
The function processes the string to interpret its numerical 
content as an integer value. 
This is particularly useful when working with numbers 
that have been received or stored as strings.

How It Works
atoi reads the string str, interpreting the sequence of digits 
(and possibly a leading + or - sign) to form an integer, and returns this number.
The conversion stops at the first character that is not a 
digit or a sign; characters following these are ignored.
If str does not contain any digits, 0 is returned.
It does not provide any error indication if the number is 
out of the range of representable values.
*/
#include "libft.h"

int	ft_atoi(const char *str)
{
	int				i;
	unsigned int	result;
	int				negative;

	i = 0;
	result = 0;
	negative = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			negative = -1;
		i++;
	}
	while (str[i] >= 48 && str[i] <= 57)
	{
		result = (result * 10) + (str[i] - '0');
		i++;
	}
	return ((int)result * negative);
}
/*
#include <stdio.h>
#include "libft.h"

int main() {
    const char *str = "12345";
    int num = ft_atoi(str);
    printf("atoi: %d\n", num); // Expected: 12345
    return 0;
}

*/