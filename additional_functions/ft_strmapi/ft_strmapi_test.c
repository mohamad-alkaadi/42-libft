#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));

void	print_test_case(int i, int success)
{
	if (success)
	{
		printf("\033[32m");
		printf("%d:[ok], ", i);
		printf("\033[m");
	}
	else
	{
		printf("\n");
		printf("\033[31m");
		printf("%d:[false], ", i);
		printf("\033[m");
	}
}

static char	to_upper(unsigned int i, char c)
{
	(void)i;
	if (c >= 'a' && c <= 'z')
	{
		return ((c -'a') + 'A');
	}
	return (c);
}

void	test_strmapi(void)
{
	char *str = "Hello World!";
	char *new = ft_strmapi(str, to_upper);
	printf("Testing strmapi:\n");
	if (strcmp("HELLO WORLD!", new) == 0)
		print_test_case(0, 1);
	else
	{
		print_test_case(0, 0);
		printf("input:%s, out=%s\n", str, new);
	}
	free(new);
	printf("\n");
}

int main()
{
    test_strmapi();
    return 0;
}
