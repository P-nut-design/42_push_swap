
#include "../includes/push_swap.h"

int is_valid_number(char *s)
{
    int i;

    i = 0;
    if (s[i] == '+' || s[i] == '-')
        i++;
    while (s[i])
    {
        if (!(s[i] >= '0' && s[i] <= '9'))
            return (0);
        i++;
    }
    if ((s[i] == '+' || s[i] == '-') && i == 1)
        return (0);
    return (1);
}

int is_integer(long nb)
{
    return (nb <= 2147483647 && nb >= -2147483648);
}

int has_duplicate(t_stack *stack, int value)
{
    t_node *node;

    node = stack->top;
    while (node)
    {
        if (value == node->value)
            return (1);
        node = node->next;
    }
    return (0);
}