#include <stdio.h>
#include <ctype.h>

int ft_isdigit(char c)
{
  if(c >= '0' && c <= '9')
    return (1);
  else
   return (0);
}

int main()
{
  printf("a is %d\n", isdigit('a'));
  printf("B is %d\n", isdigit('B'));
  printf("'9' is %d\n", isdigit('9'));
  printf("7 is %d\n", isdigit(7));

  printf("a is %d\n", ft_isdigit('a'));
  printf("B is %d\n", ft_isdigit('B'));
  printf("9 is %d\n", ft_isdigit('9'));
  printf("7 is %d\n", ft_isdigit(7));


}
