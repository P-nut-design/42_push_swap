/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 15:57:45 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 15:57:47 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*ptr;

	if (!lst)
		return (NULL);
	ptr = lst;
	while (ptr->next)
		ptr = ptr->next;
	return (ptr);
}

// int main()
// {
//     t_list    *n1;
//     t_list    *n2;
//     t_list    *n3;

//     n1 = ft_lstnew("n1");
//     n2 = ft_lstnew("n2");
//     n3 = ft_lstnew("n3");
//     ft_lstadd_front(&n3, n2);
//     ft_lstadd_front(&n2, n1);
//     printf("%s\n", (char *)ft_lstlast(n3)->content);
// }
