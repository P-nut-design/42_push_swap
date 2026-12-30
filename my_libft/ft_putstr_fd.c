/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 13:38:53 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 13:38:55 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
		write(fd, &s[i++], 1);
}

// int	main()
// {
// 	int fd = open("test.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
// 	if (fd == -1) return 1;
// 	printf("%d\n", fd);

// 	int fd2 = open("test2.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
// 	if (fd2 == -1) return 1;
// 	printf("%d\n", fd2);

// 	ft_putstr_fd("Hello", fd);
// 	ft_putstr_fd("World", fd2);

// 	close(fd);
// }