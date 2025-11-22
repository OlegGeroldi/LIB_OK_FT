#include "libft.h"

size_t ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t len = 0;
    if (size)
        while(*src && len < size - 1)
        {
            *dst++ = *src++;
            len++;
        }
        *dst = '\0';
    while (*src++)
        len++;
    return (len);
}
