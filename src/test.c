#include "../includes/push_swap.h"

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

void result_indices(t_stack *a, t_stack *b)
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
			printf("| x | %d |\n", b_node->index);
			b_node = b_node->next;
		}
		else if (!b_node)
		{
			printf("| %d | x |\n", a_node->index);
			a_node = a_node->next;
		}
		else
		{
			printf("| %d | %d |\n", a_node->index, b_node->index);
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