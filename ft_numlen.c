#include "libft.h"


size_t	ft_numlen(long long n)
{
    size_t  len;

    if (n == 0)
        return (1);
    len = 0;
    if (n < 0)
    {
        len++;
        n = -n;
    }
    while (n > 0)
    {
        n /= 10;
        len++;
    }
    return (len);
}