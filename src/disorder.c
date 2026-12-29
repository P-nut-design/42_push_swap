#include "../includes/push_swap.h"

float compute_disorder(t_stack *stack)
{
    int i;
    int j;
    int mistakes;
    int total_pairs;
    t_node *node;
    t_node *next_node;

    mistakes = 0;
    total_pairs = 0;
    i = 0
    node = stack->top;
    while (i < (stack->size))
    {
        j = i;
        next_node = node->next;
        while (j < (stack->size))
        {
            total_pairs += 1;
            if (node->value > next_node->value)
                mistakes += 1;
            next_node = next_node->next;
        }
        node = node->next;
    }
    return (mistakes / total_pairs)
}