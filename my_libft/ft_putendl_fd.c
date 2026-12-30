/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 13:44:01 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 13:44:06 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
		write(fd, &s[i++], 1);
	write(fd, "\n", 1);
}

// int	main()
// {
// 	int fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
// 	if (fd == -1) return 1;
// 	printf("%d\n", fd);

// 	int fd2 = open("test2.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
// 	if (fd2 == -1) return 1;
// 	printf("%d\n", fd2);

// 	ft_putendl_fd("Hello", fd);
// 	ft_putendl_fd("World", fd2);

// 	close(fd);
// }
