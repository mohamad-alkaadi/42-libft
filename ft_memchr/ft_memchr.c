#include <stddef.h>

void *ft_memchr(const void *s, int c, size_t n)
{
    size_t i;
    unsigned char *s_char_arr;
    unsigned char target;

    i = 0;
    target = (unsigned char)c;
    s_char_arr = (unsigned char *)s;
    while(i < n)
    {
        if(s_char_arr[i] == target)
            return (s_char_arr + i);
        i++;
    }
    return NULL;
}