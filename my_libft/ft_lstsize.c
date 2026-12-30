/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 16:01:35 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 16:01:37 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	size;
	t_list			*ptr;

	size = 0;
	ptr = lst;
	while (ptr)
	{
		size++;
		ptr = ptr->next;
	}
	return (size);
}

// int main()
// {
//     t_list    *n1;
//     t_list    *n2;
//     t_list    *n3;

//     n1 = ft_lstnew("n1");
//     n2 = ft_lstnew("n2");
//     n3 = ft_lstnew("n3");
//     ft_lstadd_front(&n1, n2);
//     ft_lstadd_front(&n2, n3);
//     printf("%u\n", ft_lstsize(n3));
// }
