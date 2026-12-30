/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 17:49:24 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 17:49:26 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	int		res;

	res = 0;
	if (n > 0)
	{
		i = 0;
		while (s1[i] == s2[i] && i < (n - 1) && s1[i])
			i++;
		res = (unsigned char)s1[i] - (unsigned char)s2[i];
	}
	return (res);
}

// int	main(int argc, char **argv)
// {
// 	printf("%d\n", ft_strncmp(argv[1], argv[2], atoi(argv[3])));
// }
