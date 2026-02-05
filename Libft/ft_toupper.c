/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:36:42 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:36:42 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*convert char to uppercase*/
#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 'a' + 'A');
	return (c);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    char c = 'a';
    printf("toupper('%c') = %c\n", c, ft_toupper(c)); // Expected: 'A'
    c = 'A';
    printf("toupper('%c') = %c\n", c, ft_toupper(c)); // Expected: 'A'
    return 0;
}
*/