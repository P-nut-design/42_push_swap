/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test0.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsaw <bsaw@student.42bangkok.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 20:23:54 by bsaw              #+#    #+#             */
/*   Updated: 2026/12/07 03:56:09 by bsaw             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

typedef struct s_list
{
	int				value;
	struct s_list	*next;
} t_list;

t_list	*ft_lstnew(int	value)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	return (node);
}

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;		
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

void	print_list(t_list *lst)
{
	while (lst)
	{
		printf("%d\n", lst->value);
		lst = lst->next;
	}	
}
void	free_list(t_list **lst)
{
	t_list	*temp;
	
	while (*lst)
	{
		temp = (*lst)->next;
		free(*lst);
		*lst = temp;
	}
}

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	size;

	size = 0;
	while (lst)
	{
		size++;
		lst = lst->next;
	}
	return (size);
}

void	swap(t_list **lst)
{
	int	temp;

	if (ft_lstsize(*lst) < 2)
		return ;
	temp = (*lst)->value;
	(*lst)->value = (*lst)->next->value;
	(*lst)->next->value = temp;
}

int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew(3);
	ft_lstadd_back(&lst, ft_lstnew(9));
	ft_lstadd_back(&lst, ft_lstnew(7));
	print_list(lst);
	printf("size: %d\n", ft_lstsize(lst));
	swap(&lst);
	print_list(lst);
	free_list(&lst);
	return (0);
}
