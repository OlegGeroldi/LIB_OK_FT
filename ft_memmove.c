# include "libft.h"

void *ft_memmove(void *dst, const void *src, size_t len)
{
    char *d = (char *)dst;
    char *s = (char *)src;

    if (!len || d == s)
        return (dst);
  
    if (d < s)
        ft_memcpy(d, s, len);
    
    else 
    {
        d += len - 1;
        s += len - 1;
    
        while (len--)
            *d-- = *s--;
    }
    return (dst);
}