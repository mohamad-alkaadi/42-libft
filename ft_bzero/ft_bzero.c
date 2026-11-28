#include <stddef.h>
#include <string.h>
#include <stdio.h>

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

int main()
{
  char str1[] = "hello";
  char str2[] = "hello";

  printf("the string before bzero is:%s\n", str1);
  bzero(str1, 6);
  printf("the string before bzero is:%s\n", str1);

  printf("the string before bzero is:%s\n", str2);
  ft_bzero(str2, 6);
  printf("the string before bzero is:%s\n", str2);
}
