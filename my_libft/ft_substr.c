/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 17:47:23 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 17:47:25 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start,
size_t len)
{
	size_t	i;
	size_t	actual_size;
	char	*res;

	actual_size = ft_strlen(s);
	if (start > actual_size)
		len = 0;
	else if (len > (actual_size - start))
		len = actual_size - start;
	res = malloc((len + 1) * sizeof(char));
	if (!res)
		return (NULL);
	i = 0;
	while (i < len)
	{
		res[i] = s[i + start];
		i++;
	}
	res[i] = 0;
	return (res);
}

// int main()
// {
//     char    *test;

//     test = ft_substr("hello world", 2, 50);
//     printf("%s\n", test);
// }
