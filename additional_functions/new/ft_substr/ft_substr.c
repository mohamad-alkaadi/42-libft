#include <stdlib.h>
#include <stdio.h>

char *ft_substr(char const *s, unsigned int start, size_t len)
{
    char *str;
    size_t i;
    size_t s_start;

    i = 0;
    if (!s)
        return NULL;
    while(s[i] != '\0')
        i++;
    s_start = (size_t)start;
    if (s_start >= i)
        str = malloc(1);
    else if (len > i - s_start)
        str = malloc(i - s_start + 1);
    else
        str = malloc(len + 1);
    if(!str)
        return NULL;
    if (len == 0)
        str[0] = '\0';
    i = 0;
    while (i < len && s[i + s_start] != '\0')
    {
        str[i] = s[i + s_start];
        i++;
    }
    str[i] = '\0';
    return str;
}