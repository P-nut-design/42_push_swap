#include "../includes/push_swap.h"
#include "../libft/libft.h"

int	error_msg(void)
{
	write(2, "Error\n", 6);
	return (0);
}

t_stack	*create_and_push(char **argv)
{
	t_stack	*stack;
	char	**numbers;
	long	value;

	stack = create_new_stack();
	while (*argv)
	{
		numbers = ft_split(*argv, ' ');
		while (*numbers)
		{
			if (!is_valid_number(*numbers))
				return (NULL);
			value = ft_atol(*numbers);
			if (!is_integer(value) || has_duplicate(stack, value))
				return (NULL);
			push_back(stack, create_new_node(value, -1));
			numbers++;
		}
		argv++;
	}
	return (stack);
}

void	assign_indices(t_stack *stack)
{
	t_node	*node;
	t_node	*ptr;
	int		greater;

	node = stack->top;
	while (node)
	{
		ptr = stack->top;
		greater = 0;
		while (ptr)
		{
			if (node->value > ptr->value)
				greater++;
			ptr = ptr->next;
		}
		node->index = greater;
		node = node->next;
	}
}

int	main(int argc, char **argv)
{
	t_stack	*a_stack;
	t_stack	*b_stack;

	if (argc <= 1)
	{
		return (0);
	}
	argv++;
	while ((*argv)[0] == '-' && (*argv)[1] == '-')
	{
		parse_flags(*argv);
		argv++;
	}
	a_stack = create_and_push(argv);
	if (!a_stack)
		return (error_msg());
	b_stack = create_new_stack();
	assign_indices(a_stack);
	result(a_stack, b_stack);
	result_indices(a_stack, b_stack);
	return (0);
}
