/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: havetisy <havetisy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/07 15:38:51 by havetisy          #+#    #+#             */
/*   Updated: 2024/07/07 15:38:51 by havetisy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
used for copying a block of memory from one location to another
The key difference between memmove and memcpy lies in how they handle 
overlapping memory areas. 
While memcpy's behavior is undefined if the source and destination overlap, 
memmove is specifically designed to handle such overlaps correctly.
It ensures that data is correctly copied without corrupting the 
original 
source data in cases of overlap, which memcpy does not guarantee.

Parameters
void *dest: Pointer to the destination array where the content is to be copied.
const void *src: Pointer to the source of data to be copied.
size_t n: Number of bytes to copy.

How memmove Works
memmove copies n bytes from the memory area src to the memory 
area dest.
If src and dest overlap, memmove ensures that the original source bytes in 
the overlapping region are copied before being overwritten. 
It handles this by temporarily copying the overlapping part to a 
buffer or by choosing the correct direction to start the copy 
(either from the end or the beginning of the source).
*/
#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	unsigned char	*temp1;
	unsigned char	*temp2;

	temp1 = dst;
	temp2 = (unsigned char *) src;
	if (dst < src)
		return (ft_memcpy(dst, src, len));
	if (dst > src)
		while (len--)
			temp1[len] = temp2[len];
	return (dst);
}

/*
#include <stdio.h>
#include "libft.h"

int main() {
    char str[50] = "Hello World";
    ft_memmove(str + 6, str + 5, 5);
    printf("memmove: %s\n", str); // Expected: "Hello o Worl"
    return 0;
}
*/