#include <stddef.h>

size_t ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t i;
    size_t j;

    i = 0;
    j = 0;
    
    while(src[j] != '\0')
        j++;
    
    if (size == 0)
        return j;

    while(src[i] != '\0' && i < size)
    {
        dst[i] = src[i];
        i++;
    }
    if(i < size)
        dst[i] = '\0';
    else
        dst[i - 1] = '\0';
    return j;
}