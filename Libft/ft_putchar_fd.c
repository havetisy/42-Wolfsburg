/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:01 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:01 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Writes the character c to the given file descriptor fd. This is a simple wrapper 
around the write function.
*/
#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
