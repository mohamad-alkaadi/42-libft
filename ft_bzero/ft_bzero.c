#include <stddef.h>

void ft_bzero(void *arr, size_t n)
{
  size_t i;
  unsigned char *ptr;

  i = 0;
  ptr = (unsigned char *)arr;
  while (i < n)
  {
    ptr[i] = 0;
    i++;
  }
}