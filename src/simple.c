#include "../includes/push_swap.h"

static void	choose_rotation(t_stack *stack, int index)
{
	if (index <= (stack_a->size / 2))
		while (index--)
			rotate_a(stack_a);
	else
		while (index++ < stack_a->size)
			r_rotate_a(stack_a);
}

static	t_node *find_min_node(t_stack *stack_a)
{
	t_node	*min;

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
}

void	selection_sort(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*min;
	t_node	*ptr;
	int		current_index;
	int		min_index;

	while (stack_a->size > 0)
	{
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
		choose_rotation(a_stack, min_index);
		push_b(stack_b, stack_a);
	}
	while (stack_b->size > 0)
		push_a(stack_a, stack_b);
}
