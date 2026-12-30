/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 17:09:38 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 17:09:39 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dest;
	size_t	s_size;
	size_t	i;

	s_size = ft_strlen(s) + 1;
	dest = malloc(s_size * sizeof(char));
	if (!dest)
		return (NULL);
	i = 0;
	while (s[i])
	{
		dest[i] = s[i];
		i++;
	}
	dest[i] = 0;
	return (dest);
}

// int	main()
// {
// 	char *dest;
// 	const char *src = "";
// 	dest = ft_strdup(src);
// 	printf("%s %s\n", src, dest);
// }
