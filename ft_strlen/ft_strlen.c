#include <string.h>
#include <stdio.h>

unsigned long ft_strlen(char *str)
{
  int i;

  i = 0;
  while (str[i] != '\0')
    i++;
  return (i);
}

int main()
{
  printf("hello %ld\n", strlen("hello"));
  printf("hello world %ld\n", strlen("hello world"));

  printf("hello %ld\n", ft_strlen("hello"));
  printf("hello world %ld\n", ft_strlen("hello world"));

}
