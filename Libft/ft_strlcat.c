/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:39:12 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:39:12 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
strlcat is a string handling function designed to concatenate strings, 
similar to strcat but with additional features to prevent buffer overflows

Parameters
char *dst: Pointer to the destination string to which src is appended.
const char *src: Pointer to the source string to be appended to dst.
size_t dstsize: Total size of the destination buffer, which should be 
large enough to contain both the original dst string and the concatenated 
src string, plus the terminating null byte.
How It Works
strlcat appends the string src to the end of dst. It will append at 
most dstsize - strlen(dst) - 1 characters from src, and then NUL-terminate 
the result 
(as long as dstsize is not 0 and dst is a valid null-terminated string).
The function returns the total length of the string it tried to create: 
the initial length of dst plus the length of src. This return value can be used 
to check for truncation. 
If the return value is greater than or equal to dstsize, 
the output string has been truncated.
*/
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (dst[i] && i < size)
		i++;
	while (src[j] && (i + j + 1) < size)
	{
		dst[i + j] = src[j];
		j++;
	}
	if (i < size)
		dst[i + j] = '\0';
	return (i + ft_strlen(src));
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    char dest[50] = "Hello ";
    char src[50] = "World";
    size_t len = ft_strlcat(dest, src, 50);
    printf("strlcat: %s, Length: %zu\n", dest, len); 
	// Expected: "Hello World", Length: 11
    return 0;
}
*/