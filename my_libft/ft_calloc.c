/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 14:39:45 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 14:39:47 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	unsigned char	*arr;
	size_t			bytes;
	size_t			i;

	if (n == 0 || size == 0)
	{
		n = 1;
		size = 1;
	}
	if (n > 18446744073709551615UL / size)
		return (NULL);
	bytes = n * size;
	i = 0;
	arr = malloc((bytes));
	if (!arr)
		return (NULL);
	while (i < bytes)
	{
		arr[i] = 0;
		i++;
	}
	return (arr);
}

// int main()
// {
//     char    *s1;
//     int     *i1;
//     char    *s2;
//     int     *i2;
//     int i;

//     s1 = ft_calloc(5, 0);
//     s2 = calloc(5, 0);
//     i1 = ft_calloc(5, sizeof(int));
//     i2 = calloc(5, sizeof(int));

//     i = 0;
//     printf("%p %ld = %p %ld\n", s1, sizeof(s1), s2, sizeof(s2));
//     while (i < 5)
//     {
//         printf("%d = %d\n", i1[i], i2[i]);
//         i++;
//     }
// }
