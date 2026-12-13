#include <stdlib.h>

void *ft_calloc(size_t nitems, size_t size)
{
    void *arr = malloc(nitems * size);
    if (!arr)
        return (NULL);
    return arr;
}