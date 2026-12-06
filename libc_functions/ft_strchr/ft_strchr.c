char *ft_strchr(const char *s, int c)
{
    int i;
    char *ptr = (char *)s;
    i = 0;
    while(s[i] != '\0'){
        if (s[i] == c)
            return (ptr + i);
        i++;
    }
    return NULL;    
}