/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/02 14:04:02 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/02 14:04:05 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	get_hacked(void *s)
// {
// 	int	*ptr;

// 	ptr = s;
// 	*ptr *= 10;
// }

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// int	main()
// {
// 	t_list *n1;
// 	int		ofn1 = 1;
// 	t_list *n2;
// 	int		ofn2 = 2;
// 	void	*ptr;

// 	n1 = ft_lstnew(&ofn1);
// 	n2 = ft_lstnew(&ofn2);

// 	ft_lstadd_back(&n1, n2);
// 	ft_lstiter(n1, get_hacked);
// 	ptr = n1->content;
// 	printf("%d\n", *(int *)ptr);
// }