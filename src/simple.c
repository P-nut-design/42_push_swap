/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 17:42:27 by pcharoen          #+#    #+#             */
/*   Updated: 2026/12/30 17:42:30 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	choose_rotation(t_stack *stack, int index)
{
	if (index <= (stack->size / 2))
		while (index--)
			rotate_a(stack);
	else
		while (index++ < stack->size)
			r_rotate_a(stack);
}

static	int	find_min_node(t_stack *stack_a)
{
	t_node	*min;
	t_node	*ptr;
	int		current_index;
	int		min_index;

	min = stack_a->top;
	ptr = min->next;
	current_index = 0;
	min_index = 0;
	while (ptr)
	{
		current_index++;
		if (ptr->index < min->index)
		{
			min = ptr;
			min_index = current_index;
		}
		ptr = ptr->next;
	}
	return (min_index);
}

void	selection_sort(t_stack *stack_a, t_stack *stack_b)
{
	int		min_index;

	while (stack_a->size > 0)
	{
		min_index = find_min_node(stack_a);
		choose_rotation(stack_a, min_index);
		push_b(stack_b, stack_a);
	}
	while (stack_b->size > 0)
		push_a(stack_a, stack_b);
	result_indices(stack_a, stack_b);
}
