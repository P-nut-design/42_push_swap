#include "../includes/push_swap.h"

static int ft_isspace(int c)
{
    return (c == ' ' || c == '\f' || c =='\n' || \
c == '\r' || c == '\t' || c == '\v');
}

long ft_atol(const char *nptr)
{
    int i;
    long res;
    int sign;

    i = 0;
    res = 0;
    sign = 1;
    while (ft_isspace(nptr[i]))
        i++;
    if (nptr[i] == '+' || nptr[i] == '-')
    {
        if (nptr[i] == '-')
            sign *= -1;
        i++;
    }
    while (nptr[i] >= '0' && nptr[i] <= '9')
    {
        res = (res * 10) + nptr[i] - '0';
        i++;
    }
    return (res * sign);
}