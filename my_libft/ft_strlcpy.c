/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:33:55 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/09 13:33:57 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dsize)
{
	size_t	src_size;
	size_t	i;

	src_size = (size_t)ft_strlen(src);
	if (dsize > src_size)
		dsize = src_size + 1;
	if (dsize != 0)
	{
		i = 0;
		while (i < dsize - 1)
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = 0;
	}
	return (src_size);
}

// int main()
// {
//     char dest[10] = "XXXXXXXXX";
//     const char *src = "Hello";
//     size_t res = ft_strlcpy(dest, src, sizeof(dest));
//     printf("%ld %s\n", res, dest);
// }
