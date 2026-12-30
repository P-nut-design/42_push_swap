/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 16:06:46 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 16:06:48 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*v1;
	const unsigned char	*v2;
	int					res;
	size_t				i;

	v1 = s1;
	v2 = s2;
	res = 0;
	i = 0;
	while (i < n)
	{
		if (v1[i] != v2[i])
		{
			res = v1[i] - v2[i];
			break ;
		}
		i++;
	}
	return (res);
}

// int main()
// {
//     int t1[] = {1, 2, 3};
//     int t2[] = {0, 2, 3};

//     printf("%d\n", ft_memcmp("Hello", "Hola", 5*sizeof(int)));
// }
