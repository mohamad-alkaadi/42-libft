#include <stdio.h>
#include <ctype.h>

int ft_isalnum(char c)
{
  if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
    return (1);
  else
   return (0);
}

int main()
{
  printf("'a' is %d\n", isalnum('a'));
  printf("'B' is %d\n", isalnum('B'));
  printf("'9' is %d\n", isalnum('9'));
  printf("7 is %d\n", isalnum(7));
  printf("'#' is %d\n", isalnum('#'));

  printf("'a' is %d\n", ft_isalnum('a'));
  printf("'B' is %d\n", ft_isalnum('B'));
  printf("'9' is %d\n", ft_isalnum('9'));
  printf("7 is %d\n", ft_isalnum(7));
  printf("'#' is %d\n", ft_isalnum('#'));

}
