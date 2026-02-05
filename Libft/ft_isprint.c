/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:36:26 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:36:26 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*checks for any printable character*/
#include "libft.h"

int	ft_isprint(int c)
{
	if (32 <= c && c <= 126)
		return (1);
	return (0);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    for (int i = 0; i < 128; i++) {
        printf("isprint(%d) = %d\n", i, ft_isprint(i));
    }
    return 0;
}*/