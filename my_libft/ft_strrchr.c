/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:37:00 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/09 13:37:01 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	chr;

	if (!s)
		return (NULL);
	i = ft_strlen(s);
	chr = (char)c;
	if (chr == '\0')
		return ((char *)&s[i]);
	while (i > -1)
	{
		if (s[i] == chr)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}

// int main()
// {
//     char *src = "a\0";
// 	char *d1 = strrchr(src, '\0');
// 	char *d2 = ft_strrchr(src, '\0');

// 	if (d1 == d2)
//     	printf("Yes");
// 	printf("%p = %p\n", d1, d2);
// 	return 0;
// }
