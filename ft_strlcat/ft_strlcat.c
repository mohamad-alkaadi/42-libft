#include <stddef.h>
#include <string.h>
#include <stdio.h>

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t i;
    size_t j;
    size_t z;

    i = 0;
    j = 0;
    z = 0;
    while(src[j] != '\0')
        j++;
    
    if (size == 0)
        return j;

    while(i < size && dst[i] != '\0')
    {
        j++;
        i++;
    }
    if (i == size)
        return j;

    while( i < size - 1 && src[z] != '\0')
    {
        dst[i] = src[z];
        z++;
        i++;
    }
    dst[i] = '\0';

    return j;
}