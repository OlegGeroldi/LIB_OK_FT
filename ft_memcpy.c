#include "libft.h"

void *ft_memcpy(void *dst, const void *src, size_t len)
{
    char *d = (char *)dst;
    char *s = (char *)src;

    while (len--)
        *d++ = *s++;
    return (dst);
}