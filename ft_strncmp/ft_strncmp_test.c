#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

int	ft_strncmp(const char *s1, const char *s2, unsigned int n);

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

void	test_strncmp(void)
{
	printf("Testing strncmp: \n");
	char s1[] = {
		"Hello World!"
	};
	char *s2[] = {
		"",
		"Hello ",
		"Hello World!",
		"Hello World!?",
		"A",
	};
	for (int i = 0; i < 5; i++)
	{
		int a = ft_strncmp((const char *) s1, (const char *) s2[i], 11);
		int b = strncmp((const char *) s1, (const char *) s2[i], 11);
		if ((a == 0 && b == 0) || (a < 0 && b < 0) || (a > 0 && b > 0))
		{
			print_test_case(i,1);
		}
		else
		{
			print_test_case(i,0);
			printf("input1=%s, input2=%s, res=%d, builtin-res=%d\n", s1, s2[i], a, b);
		}
	}
	for (int i = 0, x = 5; i < 13; i++, x++)
	{
		int a = ft_strncmp((const char *) s1, (const void *) s2[1], i);
		int b = strncmp((const char *) s1, (const char *) s2[1], i);
		if ((a == 0 && b == 0) || (a < 0 && b < 0) || (a > 0 && b > 0))
		{
			print_test_case(x,1);
		}
		else
		{
			print_test_case(x,0);
			printf("input1=%s, input2=%s, res=%d, builtin-res=%d, n=%d, v1=%d, v2=%d\n", \
				s1, s2[1], a, b, i, s1[i], s2[1][i]);
		}
	}
	printf("\n");
}


int main()
{
    test_strncmp();
    return 0;
}