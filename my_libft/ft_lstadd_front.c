/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 15:56:47 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 15:56:50 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

// int main()
// {
//     t_list    *n1;
//     t_list    *n2;
//     t_list    *n3;
//     t_list    *ptr;

//     n1 = ft_lstnew("n1");
//     n2 = ft_lstnew("n2");
//     n3 = ft_lstnew("n3");
//     ptr = n3;
//     ft_lstadd_front(&n1, n2);
//     ft_lstadd_front(&n2, n3);
//     while (ptr)
//     {
//         printf("%s -> ", (char *)ptr->content);
//         ptr = ptr->next;
//     }
// }
