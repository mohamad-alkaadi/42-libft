#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <errno.h>

char *ft_strdup(const char *string);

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

void	test_strdup(void)
{
	printf("Testing strdup:\n");
	const char *tests[] = {"", "abcd"};
	for (int i = 0; i < 2; i++)
	{
		char *p1 = ft_strdup(tests[i]);
		char *p2 = strdup(tests[i]);
		if (p1 != NULL && p2 != NULL)
		{
			if (strcmp(p1, p2) == 0)
			{
				print_test_case(i, 1);
			}
			else 
			{
				print_test_case(i, 0);
			}
		}
		else
		{
			if (p1 == p2)
			{
				print_test_case(i, 1);
			}
			else
			{
				print_test_case(i, 0);
			}
		}
		free(p1);
		free(p2);
	}
	printf("\n");
}

int main()
{
    test_strdup();
    return 0;
}