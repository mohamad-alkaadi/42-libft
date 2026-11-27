#include <stdio.h>
#include <ctype.h>

int ft_isprint(char c)
{
  if(c >= 32 && c <= 127)
    return (1);
  else
   return (0);
}

int main()
{
  printf("a is %d\n", isprint('a'));
  printf("B is %d\n", isprint('B'));
  printf("9 is %d\n", isprint('9'));
  printf("31 is %d\n", isprint(31));
  printf("32 is %d\n", isprint(32));
  printf("128 is %d\n", isprint(128));

  printf("a is %d\n", ft_isprint('a'));
  printf("B is %d\n", ft_isprint('B'));
  printf("9 is %d\n", ft_isprint('9'));
  printf("31 is %d\n", ft_isprint(31));
  printf("32 is %d\n", ft_isprint(32));
  printf("128 is %d\n", ft_isprint(128));

}
