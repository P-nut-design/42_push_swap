/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 13:21:13 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 13:21:15 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	add_char(unsigned int n, char *str)
// {	
// 	str[n] = 'x';
// }

void	ft_striteri(char *s, void (*f)(unsigned int,
char*))
{
	int		i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, s + i);
		i++;
	}
}

// int	main()
// {
// 	char b[] = "override this !";
// 	char b2[0xF0];
// 	size_t size = strlen(b);

// 	for (size_t i = 0; i < size; i++)
// 		add_char(i, b2 + i);
// 	b2[size] = 0;
// 	ft_striteri(b, add_char);
// 	printf("b = %s\nb2 = %s\n", b, b2);
// }
