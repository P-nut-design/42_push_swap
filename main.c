/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:15:32 by pcharoen          #+#    #+#             */
/*   Updated: 2026/12/05 14:15:35 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/push_swap.h"

void result(t_stack *a, t_stack *b)
{
	int max;
	int i;
	t_node *a_node;		
	t_node *b_node;

	if (a->size > b->size)
		max = a->size;
	else
		max = b->size;
	a_node = a->top;
	b_node = b->top;
	i = 0;
	printf("---------\n| a | b |\n---------\n");
	while (i < max)
	{
		if (!a_node && !b_node)
		{
			printf("yes\n");
		}
		else if (!a_node)
		{
			printf("| x | %d |\n", b_node->value);
			b_node = b_node->next;
		}
		else if (!b_node)
		{
			printf("| %d | x |\n", a_node->value);
			a_node = a_node->next;
		}
		else
		{
			printf("| %d | %d |\n", a_node->value, b_node->value);
			a_node = a_node->next;
			b_node = b_node->next;
		}
		i++;
	}
	printf("---------\n");
	printf("count a: %d\n", a->size);
	printf("count b: %d\n", b->size);
	printf("\n\n");
}


int main()
{
	t_stack *a;
	t_stack *b;

	a = create_new_stack();
	b = create_new_stack();
	result(a, b);
	push_top(a, create_new_node(1, 1));
	push_top(a, create_new_node(2, 2));
	push_top(a, create_new_node(3, 3));
	push_top(a, create_new_node(4, 4));
	push_top(a, create_new_node(5, 5));
	result(a, b);
	push_b(b, a);
	result(a, b);
	push_b(b, a);
	result(a, b);
	swap_ab(a, b);
	result(a, b);
	rotate_ab(a, b);
	result(a, b);
	r_rotate_ab(a, b);
	result(a, b);
	push_a(a, b);
	push_a(a, b);
	push_a(a, b);
	result(a, b);
	
	return (0);
}
