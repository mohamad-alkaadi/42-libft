#include <string.h>
#include <stdio.h>

void *ft_memmove(void *dest, const void *src, size_t n)
{
    size_t i;
    unsigned char *dest_ptr;
    unsigned char *src_ptr;

    if (!dest && !src)
        return (NULL);
    dest_ptr = (unsigned char *)dest;
    src_ptr = (unsigned char *)src;
    if (n == 0)
        return (dest);

    if (dest_ptr < src_ptr)
    {
        i = 0;
        while (i < n)
        {
            dest_ptr[i] = src_ptr[i];
            i++;
        }
    } else
    {
        i = n;
        while (i > 0)
        {
            dest_ptr[i - 1] = src_ptr[i - 1];
            i--;
        }
    }
    return (dest);
}

int main()
{
    char str_ex_3_src_1[] = "rrr";
    char str_ex_3_dest_1[] = "zzzzzzz";

    char str_ex_3_src_2[] = "rrr";
    char str_ex_3_dest_2[] = "zzzzzzz";

    printf("str_ex_3_src_1 is: %s\nstr_ex_3_dest_1 is: %s\n", str_ex_3_src_1, str_ex_3_dest_1);
    memmove(str_ex_3_dest_1, str_ex_3_src_1, 3);
    printf("str_ex_3_src_1 is: %s\nstr_ex_3_dest_1 is: %s\n", str_ex_3_src_1, str_ex_3_dest_1);
    printf("--------------------------------\n");
    printf("str_ex_3_src_2 is: %s\nstr_ex_3_dest_2 is: %s\n", str_ex_3_src_2, str_ex_3_dest_2);
    ft_memmove(str_ex_3_dest_2, str_ex_3_src_2, 3);
    printf("str_ex_3_src_2 is: %s\nstr_ex_3_dest_2 is: %s\n", str_ex_3_src_2, str_ex_3_dest_2);
}