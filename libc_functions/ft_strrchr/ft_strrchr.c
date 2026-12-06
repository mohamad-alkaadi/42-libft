#include <stddef.h>

char *ft_strrchr(const char *s, int c)
{
    int i;
    char *ptr = (char *)s;
    char *temp_ptr = NULL; 
    i = 0;
    while(s[i] != '\0'){
        if (s[i] == c)
            temp_ptr = (ptr + i);
        i++;
    }
    return temp_ptr;    
}