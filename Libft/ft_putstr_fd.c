/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:17 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:17 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Outputs the string s to the given file descriptor fd. 
This can be implemented using write in a loop or similar mechanism.
*/
#include "libft.h"

void	ft_putstr_fd(char const *s, int fd)
{
	if (!s || !fd)
		return ;
	write(fd, s, ft_strlen(s));
}
