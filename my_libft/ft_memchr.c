/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 16:04:25 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 16:04:27 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*value;
	unsigned char		target;
	size_t				i;

	value = s;
	target = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (value[i] == target)
			return ((void *)&value[i]);
		i++;
	}
	return (NULL);
}

// int main()
// {
//     char str[] = "HelloWorld";
//     char *test;

//     test = ft_memchr(str, 'o', 11);
//     printf("%s\n", test);

//     int list[] = {1, 2, 3, 4};
//     void *test2;

//     test2 = ft_memchr(list, 7, 4*sizeof(int));
//     printf("%d\n", *(int *)test2);
// }
