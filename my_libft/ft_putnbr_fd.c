/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 13:53:31 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 13:53:33 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	int		base_10;
	long	nb_l;
	char	c;

	base_10 = 1;
	nb_l = n;
	if (n < 0)
	{
		nb_l *= -1;
		write(fd, "-", 1);
	}
	while (nb_l / base_10 > 9)
		base_10 *= 10;
	while (base_10 != 0)
	{
		c = (nb_l / base_10) + '0';
		write(fd, &c, 1);
		nb_l -= base_10 * (nb_l / base_10);
		base_10 /= 10;
	}
}

// int	main()
// {
// 	int fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
// 	if (fd == -1) return 1;
// 	printf("%d\n", fd);

// 	int fd2 = open("test2.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
// 	if (fd2 == -1) return 1;
// 	printf("%d\n", fd2);

// 	ft_putnbr_fd(0, fd);
// 	ft_putnbr_fd(INT_MAX, fd2);

// 	close(fd);
// }
