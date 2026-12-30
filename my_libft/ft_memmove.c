/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 16:18:12 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 16:18:14 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*p_dest;
	const unsigned char	*p_src;

	p_dest = dest;
	p_src = src;
	if (p_dest == p_src || n == 0)
		return (p_dest);
	if (p_dest > p_src)
	{
		p_dest += n;
		p_src += n;
		while (n--)
			*(--p_dest) = *(--p_src);
	}
	else
	{
		while (n--)
			*p_dest++ = *p_src++;
	}
	return (dest);
}

// int main()
// {
// 	char *src = "thanks to @apellicc for this test !\r\n";
// 	char dst1[0xF0];
// 	int size = strlen(src);
// 	char *r1 = memmove(dst1, src, size);
// 	char *r2 = ft_memmove(dst1, src, size);

// 	printf("%s\n", r1);
// 	printf("%s\n", r2);
// }
