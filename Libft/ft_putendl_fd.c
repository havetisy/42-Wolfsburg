/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:06 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:06 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Outputs the string s to the given file descriptor fd, followed by a newline. 
This is an extension of ft_putstr_fd with an additional newline character.
*/
#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
