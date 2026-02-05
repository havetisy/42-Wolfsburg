/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:36:17 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:36:17 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*checks for a digit (0 through 9)*/
#include "libft.h"

int	ft_isdigit(int c)
{
	if ('0' <= c && c <= '9')
		return (1);
	return (0);
}

/*
#include <stdio.h>
#include "libft.h" 

int main() {
    char test_chars[] = {'0', '9', 'a', 'Z', '!', -1};
    for (int i = 0; i < 6; i++) {
        printf("isdigit(%c) = %d\n", test_chars[i], ft_isdigit(test_chars[i]));
    }
    return 0;
}
*/