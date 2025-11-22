#include "libft.h"

void *ft_memset(void *s, int c, size_t n)
{
    char *str = (char *)s;
    while (n--)
    {
        *str++ = (char)c;
    }
    return (s);
}
