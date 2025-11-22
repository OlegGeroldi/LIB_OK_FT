#include "libft.h"

int ft_atoi(char *c)
{
    int sign;
    long res;

    sign = 1;
    res = 0;
    while (*c >= 9 && *c <= 13 || *c == 32)
        c++;
    if (*c == '-')
    {
        sign = -sign;
        c++;
    }
    else if (*c == '+')
        c++;
    while (*c >= '0' && *c <= '9')
        res = (res * 10) + (*c - '0');
        c++;
    return ((int)res * sign);    
}
