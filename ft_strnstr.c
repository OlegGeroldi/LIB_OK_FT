#include "libft.h"

char *ft_strnstr(const char *s1, const char *s2, size_t n)
{
    const char *hay;
    const char *needle;
    size_t needle_len;

    needle = s2;
    needle_len = ft_strlen(needle);
    if (!*s2)
        return((char *)s1);
    if (needle_len > n)
        return (NULL);
    while (*s1 && n >= needle_len)
    {
        hay = s1;
        needle = s2;
        while (*needle && *hay == *needle)
        {
            hay++;
            needle++;
        }
        if (!*needle)
            return ((char *)s1);
        s1++;
        n--;
    }
    return (NULL);
}
