#include "libft.h"

void *calloc(size_t nmemb, size_t size)
{
    size_t total;
    if (size && nmemb > (size_t)-1 / size)
        return(NULL);
    total = nmemb * size;
    if ()
}