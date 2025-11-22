#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t d_len;
    size_t s_len;
    size_t max_copy_limit;

    s_len = ft_strlen(src);
    d_len = ft_strlen(dst);

    dst += d_len;
    if (d_len >= size)
        return (d_len + s_len);
    max_copy_limit = size - d_len - 1;
    while(*src && max_copy_limit--)
        *dst++ = *src++;
    *dst = '\0';
    return (d_len + s_len);
}
