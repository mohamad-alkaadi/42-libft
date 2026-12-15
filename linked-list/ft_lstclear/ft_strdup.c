#include <stdlib.h>
char *ft_strdup(const char *string)
{
    char *str;
    int i;

    i = 0;
    while (string[i] != '\0')
        i++;
    str = malloc(i);
    i = 0;
    while (string[i] != '\0')
    {
        str[i] = string[i];
        i++;
    }
    str[i] = '\0';
    return str;
}