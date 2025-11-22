#include "libft.h"

char *ft_strchr(const char *s, char c)
{
    while (*s)
    {
        if (*s == c)
            return(s);
        s++;
    }
    if (!c)
        return(s);
    return (NULL);
}