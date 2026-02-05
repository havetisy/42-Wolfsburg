/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:38:09 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:38:09 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*checks whether c fits into the ASCII character set*/
#include "libft.h"

int	ft_isascii(int c)
{
	if (0 <= c && c <= 127)
		return (1);
	return (0);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    for (int i = -128; i <= 127; i++) {
        printf("isascii(%d) = %d\n", i, ft_isascii(i));
    }
    return 0;
}
*/