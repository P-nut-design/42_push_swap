/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 13:06:10 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 13:06:12 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// char	add_char(unsigned int n, char c)
// {
// 	return (n + c);
// }

char	*ft_strmapi(char const *s, char (*f)(unsigned
int, char))
{
	char	*res;
	int		i;

	if (!s || !f)
		return (NULL);
	res = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!res)
		return (NULL);
	i = 0;
	while (s[i])
	{
		res[i] = f(i, s[i]);
		i++;
	}
	res[i] = 0;
	return (res);
}

// int	main()
// {
// 	printf("%s\n", ft_strmapi("Hello", add_char));
// }
