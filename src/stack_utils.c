#include "../includes/push_swap.h"

t_node	*create_new_node(int value, int index)
{
	t_node	*node;

	node = (t_node *)malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
    node->index = index;
	node->next = NULL;
	return (node);
}

int	find_current_index(t_stack *stack, t_node *node)
{
	int				index;
	t_node			*ptr;

	if (!stack || !node)
		return (-1);
	index = 0;
	ptr = stack->top;
	while (ptr)
	{
		if (ptr->value == node->value)
			return (index);
		ptr = ptr->next;
		index++;
	}
	return (-1);
}

t_stack *create_new_stack()
{
	t_stack *stack;

	stack = (t_stack *)malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->size = 0;
	return (stack);
}

int	is_sorted(t_stack *stack)
{
	t_node	*n1;
	t_node	*n2;

	if (!stack || !stack->top)
		return (-1);
	n1 = stack->top;
	while (n1)
	{
		n2 = n1->next;
		while (n1->next)
		{
			if (n1->value > n2->value)
				return (0);
			n2 = n2->next;
		}
		n1 = n1->next;
	}
	return (1);
}

t_node	*get_last_node(t_stack *stack)
{
    t_node *ptr;

	if (!stack || !stack->top)
		return (NULL);
    ptr = stack->top;
	while (ptr->next)
		ptr = ptr->next;
	return (ptr);
}

void	push_top(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->next = stack->top;
	stack->top = node;
	stack->size += 1;
}

void	push_back(t_stack *stack, t_node *node)
{
	t_node	*last;

	if (!stack || !node)
		return ;
	if (!(stack->top))
	{
		stack->top = node;
		stack->size += 1;
		return ;
	}
	last = get_last_node(stack);
	last->next = node;
	stack->size += 1;
}

t_node	*pop_top(t_stack *stack)
{
    t_node *stack_top;

    stack_top = stack->top;
	if (!stack || !stack_top)
		return (NULL);
	stack->top = stack->top->next;
    stack->size -= 1;
    return (stack_top);
}

void	free_stack(t_stack *stack)
{
	t_node	*temp;

	while (stack)
	{
		temp = stack->top->next;
		free(stack->top);
		stack->top = temp;
	}
}

void	swap(t_stack *stack)
{
	int	temp;

	if (!stack || !(stack->top) || !(stack->top->next))
		return ;
	temp = stack->top->value;
	stack->top->value = stack->top->next->value;
	stack->top->next->value = temp;
}

void	push(t_stack *stack_dst, t_stack *stack_src)
{
	if (!stack_dst || !stack_src || !(stack_src->top))
		return ;
    push_top(stack_dst, pop_top(stack_src));
}

void	rotate(t_stack *stack)
{
	t_node	*temp;
	t_node	*last;

	if (!stack || !(stack->top) || !(stack->top->next))
		return ;
	temp = stack->top;
	last = get_last_node(stack);
	stack->top = stack->top->next;
	last->next = temp;
	temp->next = NULL;
}

void	r_rotate(t_stack *stack)
{
	t_node	*last;
	t_node	*cur;

	if (!stack || !(stack->top) || !(stack->top->next))
		return ;
	last = get_last_node(stack);
	cur = stack->top;
	while (cur->next->next)
		cur = cur->next;
	cur->next = NULL;
	last->next = stack->top;
	stack->top = last;
}