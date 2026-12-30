#ifndef PUSH_SWAP
# define PUSH_SWAP

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <string.h>

typedef struct	s_node
{
	int				value;
	int             index;
	struct s_node	*next;
}	t_node;
typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

void result(t_stack *a, t_stack *b);
void result_indices(t_stack *a, t_stack *b);
t_node	*create_new_node(int value, int index);
t_stack *create_new_stack();
int	find_current_index(t_stack *stack, t_node *node);
void	push_top(t_stack *stack, t_node *node);
void	push_back(t_stack *stack, t_node *node);
t_node	*pop_top(t_stack *stack);
t_node	*get_last_node(t_stack *stack);
void	free_stack(t_stack *stack);
void	swap(t_stack *stack);
void	push(t_stack *stack_dst, t_stack *stack_src);
void	rotate(t_stack *stack);
void	r_rotate(t_stack *stack);
void	swap_a(t_stack *stack_a);
void	swap_b(t_stack *stack_b);
void	swap_ab(t_stack *stack_a, t_stack *stack_b);
void	push_a(t_stack *stack_a, t_stack *stack_b);
void	push_b(t_stack *stack_b, t_stack *stack_a);
void	rotate_a(t_stack *stack_a);
void	rotate_b(t_stack *stack_b);
void	rotate_ab(t_stack *stack_a, t_stack *stack_b);
void	r_rotate_a(t_stack *stack_a);
void	r_rotate_b(t_stack *stack_b);
void	r_rotate_ab(t_stack *stack_a, t_stack *stack_b);
void    parse_flags(char *argv);
long 	ft_atol(const char *nptr);
int		is_valid_number(char *s);
int		is_integer(long nb);
int		has_duplicate(t_stack *stack, int value);
void    selection_sort(t_stack *stack_a, t_stack *stack_b);


#endif