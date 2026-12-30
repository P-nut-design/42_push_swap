/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 17:38:36 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 17:38:38 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dsize)
{
	size_t	src_len;
	size_t	dest_len;
	size_t	i;

	src_len = ft_strlen(src);
	dest_len = 0;
	while (dst[dest_len] && dest_len < dsize)
		dest_len++;
	if (dest_len == dsize)
		return (dsize + src_len);
	i = 0;
	while (i < ((dsize - dest_len) - 1) && i < src_len)
	{
		dst[i + dest_len] = src[i];
		i++;
	}
	dst[i + dest_len] = 0;
	return (dest_len + src_len);
}

// int main()
// {
//     char b[0xF] = "nyan !";

//     printf("%ld\n", ft_strlcat(((void*)0), b, 0));
// 	// printf("%ld\n", strlcat(((void*)0), b, 0));
// }
