#include "../includes/push_swap.h"

void	swap_a(t_stack *stack_a)
{
	swap(stack_a);
	write(0, "sa\n", 3);
}

void	swap_b(t_stack *stack_b)
{
	swap(stack_b);
	write(0, "sb\n", 3);
}

void	swap_ab(t_stack *stack_a, t_stack *stack_b)
{
	swap(stack_a);
	swap(stack_b);
	write(0, "ss\n", 3);
}

void	push_a(t_stack *stack_a, t_stack *stack_b)
{
	push(stack_a, stack_b);
	write(0, "pa\n", 3);
}

void	push_b(t_stack *stack_b, t_stack *stack_a)
{
	push(stack_b, stack_a);
	write(0, "pb\n", 3);
}

void	rotate_a(t_stack *stack_a)
{
	rotate(stack_a);
	write(0, "ra\n", 3);
}

void	rotate_b(t_stack *stack_b)
{
	rotate(stack_b);
	write(0, "rb\n", 3);
}

void	rotate_ab(t_stack *stack_a, t_stack *stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
	write(0, "rr\n", 3);
}

void	r_rotate_a(t_stack *stack_a)
{
	r_rotate(stack_a);
	write(0, "rra\n", 4);
}

void	r_rotate_b(t_stack *stack_b)
{
	r_rotate(stack_b);
	write(0, "rrb\n", 4);
}

void	r_rotate_ab(t_stack *stack_a, t_stack *stack_b)
{
	r_rotate(stack_a);
	r_rotate(stack_b);
	write(0, "rrr\n", 4);
}


