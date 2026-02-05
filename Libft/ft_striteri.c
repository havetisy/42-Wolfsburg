/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:37:26 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:37:26 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Similar to ft_strmapi, but instead of creating a new string, 
it modifies the string s in place. 
The function f is applied to each character of s, and the 
character is passed by address to f for modification.
*/
#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	size_t		i;

	i = 0;
	if (s && f)
	{
		while (s[i])
		{
			(*f)(i, &s[i]);
			i++;
		}
	}
}
