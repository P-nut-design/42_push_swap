/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:35:42 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/09 13:35:44 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	int		little_size;
	char	*str;

	if (!ft_strlen(little))
		return ((char *)big);
	if (!big || !little || len <= 0)
		return (NULL);
	str = (char *)big;
	little_size = ft_strlen(little);
	i = 0;
	while (str[i] && i + little_size <= len)
	{
		if (!ft_strncmp(&str[i], little, ft_strlen(little)))
			return (&str[i]);
		i++;
	}
	return (NULL);
}

// int main()
// {
// 	char *i2 = ft_strnstr(((void*)0), "fake", 3);
//     printf("%s\n", i2);
// }
