#include "libft.h"

void    *ft_memchr(const void *s, int c, size_t n)
{
    const unsigned char *p = (const unsigned char *)s;
    unsigned char uc = (unsigned char)c;
    while (n--)
        if (*p++ == uc)
            return (p - 1);
    return (NULL);
}