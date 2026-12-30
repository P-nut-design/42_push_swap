#include "../includes/push_swap.h"

float compute_disorder(t_stack *stack)
{
    int mistakes;
    int total_pairs;
    t_node *node;
    t_node *next_node;

    mistakes = 0;
    total_pairs = 0;
    node = stack->top;
    while (node)
    {
        next_node = node->next;
        while (next_node)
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