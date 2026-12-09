/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test0.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bsaw <bsaw@student.42bangkok.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 20:23:54 by bsaw              #+#    #+#             */
/*   Updated: 2026/12/07 19:06:58 by bsaw             ###   ########.fr       */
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

/*
Swap the first two elements at the top of stack a and/or b
*/
void	swap(t_list **lst)
{
	int	temp;

	if (ft_lstsize(*lst) < 2)
		return ;
	temp = (*lst)->value;
	(*lst)->value = (*lst)->next->value;
	(*lst)->next->value = temp;
}

/*
pa
Take the first element at the top of stack b and put it at the top of a.
*/
void	push(t_list **lst_dst, t_list **lst_src)
{
	t_list	*temp; // temporary pointer to hold the src node.

	if (!lst_dst || !lst_src || !*lst_src)	// bad pointers or empty node
		return ;
	temp = *lst_src;	// temp now points to the src_node
	*lst_src = (*lst_src)->next;	// moves the src head to the next
	ft_lstadd_front(lst_dst, temp);	// put the node on the front
}

int	main(void)
{
	t_list	*lst;

	lst = ft_lstnew(3);
	ft_lstadd_back(&lst, ft_lstnew(9));
	ft_lstadd_back(&lst, ft_lstnew(7));
	
	printf("size: %u\n", ft_lstsize(lst));
	
	print_list(lst);
	swap(&lst);
	print_list(lst);
	free_list(&lst);

	printf("---\n");
	
	t_list	*lst_a;
	t_list	*lst_b;
	
	lst_a = ft_lstnew(1);
	ft_lstadd_back(&lst_a, ft_lstnew(2));
	ft_lstadd_back(&lst_a, ft_lstnew(3));

	lst_b = ft_lstnew(6);
	ft_lstadd_back(&lst_b, ft_lstnew(7));
	ft_lstadd_back(&lst_b, ft_lstnew(8));
	
	print_list(lst_a);
	print_list(lst_b);

	printf("--- after push ---\n");
	push(&lst_a, &lst_b);

	print_list(lst_a);
	print_list(lst_b);

	free_list(&lst_a);
	free_list(&lst_b);

	// what if lst_src is NULL

	t_list	*empty = NULL;
	push(&lst_a, &empty);
	return (0);
}
