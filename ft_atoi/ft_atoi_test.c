#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <stddef.h>

int ft_atoi(const char *nptr);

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

void	test_atoi(void)
{
	int	i = 0;
	char *atoi_cases[] = {
		"\0",
		" 	12",
		"12",
		"-100",
		"!1",
		"20!",
		"1 0",
		"++100",
		"  --100",
		"2147483647",
		"2147483648",
		"-2147483648",
		NULL
	};
	printf("Testing atoi: ");
	printf("\n");
	while (atoi_cases[i] != NULL)
	{
		int a = ft_atoi(atoi_cases[i]);
		int b = atoi(atoi_cases[i]);
		if (a == b)
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
			printf("\ninput:%s, res= %d, \
				builtin-res=%d, \n", atoi_cases[i], a, b);
		}
		i++;
	}
	printf("\n");
}


int main()
{
    test_atoi();
    return 0;
}