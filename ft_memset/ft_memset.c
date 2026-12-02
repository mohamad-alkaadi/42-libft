void ft_memset(void *arr, int replace_with, unsigned int num_of_chars)
{
    unsigned int i;
    unsigned char *ptr;

    i = 0;
    ptr = (unsigned char *)arr;
    while(i < num_of_chars && arr)
    {
        ptr[i] = (char)replace_with;
        i++;
    }
}