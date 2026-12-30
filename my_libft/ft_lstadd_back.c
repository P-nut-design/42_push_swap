/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 15:55:46 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 15:55:55 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last_node;

	if (!lst || !new)
		return ;
	if (!(*lst))
	{
		*lst = new;
		return ;
	}
	last_node = ft_lstlast(*lst);
	last_node->next = new;
}

// int main()
// {
// 	t_list	*n1;
// 	t_list	*n2;
// 	t_list	*n3;
// 	t_list	*ptr;

// 	n1 = (void*)0;
//     n2 = ft_lstnew("n2");
//     n3 = ft_lstnew("n3");
//     ft_lstadd_back(&n1, n2);
//     ft_lstadd_back(&n2, n3);
// 	ptr = n1;
//     while (ptr)
//     {
//         printf("%s -> ", (char *)ptr->content);
//         ptr = ptr->next;
//     }
// }
