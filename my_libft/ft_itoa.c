/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 14:46:57 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 14:46:59 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(int n)
{
	int	count;

	if (n == 0)
		return (1);
	count = 0;
	while (n)
	{
		n /= 10;
		count++;
	}
	return (count);
}

static int	ft_power(int n, int p)
{
	if (p == 0)
		return (1);
	return (n * ft_power(n, p - 1));
}

char	*ft_itoa(int n)
{
	char	*res;
	int		base_10;
	int		size;
	int		arbitary;

	arbitary = (n < 0);
	size = count_digits(n);
	res = malloc((size + arbitary + 1) * sizeof(char));
	if (!res)
		return (NULL);
	if (arbitary)
	{
		*res = '-';
		res++;
	}
	base_10 = ft_power(10, size - 1);
	while (base_10)
	{
		*res = '0' + ((n / base_10) * ((n > 0) - (n < 0)));
		n %= base_10;
		base_10 /= 10;
		res++;
	}
	*res = 0;
	return (res - (size + arbitary));
}

// int main()
// {
//     printf("%s\n", ft_itoa(5240));
// }
