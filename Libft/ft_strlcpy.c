/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:39:17 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:39:17 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
strlcpy is a string handling function in C that's designed to be a safer, 
more consistent, and less error-prone alternative to the 
classic strcpy function. Unlike strcpy, which simply copies a 
string from source to destination without 
checking the size of the destination buffer, strlcpy takes the size of 
the destination buffer 
as an argument to prevent buffer overflows.

Parameters
char *dst: Pointer to the destination buffer where the string is to be copied.
const char *src: Pointer to the source string to be copied.
size_t dstsize: Size of the destination buffer.

How It Works
strlcpy copies up to dstsize - 1 characters from the string src to dst, 
NUL-terminating the result provided dstsize is not 0.
It aims to guarantee that dst is always NUL-terminated 
(provided dstsize is more than 0), unlike strcpy, which can lead to 
buffer overflows if not used carefully.The function returns the total 
length of the string it tried to create, meaning the length of src.
If the return value is greater than or equal to dstsize, 
the output string has been truncated.
*/
#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] && i < (size - 1))
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = 0;
	}
	while (src[i])
		i++;
	return (i);
}
