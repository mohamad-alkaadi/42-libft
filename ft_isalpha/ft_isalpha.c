#include <stdio.h>
#include <ctype.h>

int ft_isalpha(char c)
{
  if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
    return (1);
  else
   return (0);
}

int main()
{
  printf("a is %d\n", isalpha('a'));
  printf("B is %d\n", isalpha('B'));
  printf("9 is %d\n", isalpha('9'));

  printf("a is %d\n", ft_isalpha('a'));
  printf("B is %d\n", ft_isalpha('B'));
  printf("9 is %d\n", ft_isalpha('9'));

}
