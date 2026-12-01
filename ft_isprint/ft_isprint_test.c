#include <stdio.h>
#include <ctype.h>
#include <limits.h>

int ft_isprint(int c);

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

void	test_isprint(void)
{
	printf("Testing isprint: ");
	printf("\n");
	int tests[] = {
		-1,
		0,
		9,
		31,
		32,
		33,
		48,
		96,
		126,
		127,
	};
	for (int i = 0; i < 10; i++)
	{
		int a = ft_isprint(tests[i]);
		int b = isprint(tests[i]);
		if (a == b || (a && b))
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
    test_isprint();
    return 0;
}