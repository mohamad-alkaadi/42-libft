#include <stdio.h>
#include <stddef.h>
#include <string.h>

void	ft_striteri(char *s, void (*f)(unsigned int, char*));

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

static void	to_upper2(unsigned int i, char *c)
{
	(void)i;
	if (*c >= 'a' && *c <= 'z')
	{
		*c = (*c -'a') + 'A';
	}
	return ;
}

void	test_striteri(void)
{
	printf("Testing striteri:\n");
	char s[] = "Hello World!";
	ft_striteri(s, to_upper2);
	if (strcmp(s, "HELLO WORLD!") == 0)
	{
		print_test_case(0, 1);
	}
	else
	{
		print_test_case(0, 0);
		printf("exp=HELLO WORLD!, res=%s\n", s);
	}
	printf("\n");
}

int main()
{
    test_striteri();
    return 0;
}
