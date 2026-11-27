
#include <stdio.h>
#include <ctype.h>

int ft_isascii(char c)
{
  if(c >= 0 && c <= 127)
    return (1);
  else
   return (0);
}

int main()
{
  printf("a is %d\n", isascii('a'));
  printf("B is %d\n", isascii('B'));
  printf("9 is %d\n", isascii('9'));
  printf("128 is %d\n", isascii(128));
  printf("127 is %d\n", isascii(127));

  printf("a is %d\n", ft_isascii('a'));
  printf("B is %d\n", ft_isascii('B'));
  printf("9 is %d\n", ft_isascii('9'));
  printf("128 is %d\n", ft_isascii(128));
  printf("127 is %d\n", ft_isascii(127));
}
