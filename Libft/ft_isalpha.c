/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:36:06 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:36:06 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*checks for an alphabetic character*/
#include "libft.h"

int	ft_isalpha(int c)

{
	if (('a' <= c && c <= 'z') || ('A' <= c && c <= 'Z'))
		return (1);
	return (0);
}

/*
#include <stdio.h>
#include "libft.h" 

int main() {
    char test_chars[] = {'A', 'z', '0', '!', 'm', 'Z', 127, -1};
    for (int i = 0; i < 8; i++) {
        printf("isalpha(%c) = %d\n", test_chars[i], ft_isalpha(test_chars[i]));
    }
    return 0;
}
*/