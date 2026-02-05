/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:36:35 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:36:35 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*convert char to uppercase*/
#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 'a' - 'A');
	return (c);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    char c = 'A';
    printf("tolower('%c') = %c\n", c, ft_tolower(c)); // Expected: 'a'
    c = 'a';
    printf("tolower('%c') = %c\n", c, ft_tolower(c)); // Expected: 'a'
    return 0;
}
*/