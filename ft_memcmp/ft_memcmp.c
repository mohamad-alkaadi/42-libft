#include <stdio.h>
#include <string.h>

int ft_memcmp(const void *str1, const void *str2, size_t n)
{
    size_t i;
    unsigned char *ptr1;
    unsigned char *ptr2;

    i = 0;
    ptr1 = (unsigned char *)str1;
    ptr2 = (unsigned char *)str2;
    while (i < n)
    {
        if (ptr1[i] > ptr2[i] || (ptr1[i] && !ptr2[i]))
            return (ptr1[i] - ptr2[i]);
        if (ptr1[i] < ptr2[i] || (!ptr1[i] && ptr2[i]))
            return (-(ptr2[i] - ptr1[i]));
        i++;
    }
    return (0);
}

// int main()
// {
//     printf("%d\n", memcmp("hello", "helli", 5));
//     printf("%d\n", memcmp("helli", "hello", 5));
//     printf("%d\n", memcmp("hello", "hello", 5));
//     printf("======================\n");
//     printf("%d\n", ft_memcmp("hello", "helli", 5));
//     printf("%d\n", ft_memcmp("helli", "hello", 5));
//     printf("%d\n", ft_memcmp("hello", "hello", 5));
// }