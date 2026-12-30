/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 17:14:24 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 17:14:26 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	total_size;
	size_t	s1_size;
	size_t	s2_size;
	size_t	i;
	char	*res;

	if (!s1 || !s2)
		return (NULL);
	s1_size = ft_strlen(s1);
	s2_size = ft_strlen(s2);
	total_size = s1_size + s2_size + 1;
	res = malloc(total_size * sizeof(char));
	if (!res)
		return (NULL);
	i = -1;
	while (++i < s1_size)
		res[i] = s1[i];
	while (i < total_size)
	{
		res[i] = s2[i - s1_size];
		i++;
	}
	res[i] = 0;
	return (res);
}

// int main()
// {
//     char    *test;

//     test = ft_strjoin("Hello", "Yo");
//     printf("%s\n", test);
// }
