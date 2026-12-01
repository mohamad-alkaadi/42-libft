#include <stdio.h>
#include <ctype.h>
#include <limits.h>

int ft_isascii(int c);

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

void	test_isascii(void)
{
	printf("Testing isascii: ");
	printf("\n");
	int tests[] = {
		INT_MIN,
		-1,
		0,
		127,
		128,
		INT_MAX,
	}; 
	for(int i = 0; i < 6; i++)
	{
		int a = ft_isascii(tests[i]);
		int b = isascii(tests[i]);
		if (a == b)
		{
			print_test_case(i, 1);
		}
		else if (a && b)
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
			printf("input=%d, res=%d, builtin-res=%d\n", tests[i], a, b);
		}
	}
	printf("\n");
}

int main()
{
    test_isascii();
    return 0;
}