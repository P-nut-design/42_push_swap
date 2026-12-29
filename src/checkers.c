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
    if (i == 1)
        return (0);
    return (1);
}

int is_integer(long nb)
{
    return (nb <= 2147483647 && nb >= -2147483648);
}

int has_duplicate(t_stack *stack);
{
    t_node *n1;
    t_node *n2;

    n1 = stack->top;
    while (n1)
    {
        n2 = n1->next;
        while (n2)
        {
            if (n1->value == ptr->value)
                return (1);
            n2 = n2->next;
        }
        n1 = n1->next;
    }
    return (0);
}