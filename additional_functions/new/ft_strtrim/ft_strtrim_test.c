#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

char	*ft_strtrim(char const *s1, char const *set);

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

void	test_strtrim(void)
{
	printf("Testing strtrim:\n");
	char *tests[] = {"123456789Hello World123456789","1 1Hello1World1 1", "111111111", "", NULL, "1Hello World1", "1Hello World1"};
	char *sol[] = {"Hello World", " 1Hello1World1 ", "", "", "", "1Hello World1", "1Hello World1"};
	char *set[] = {"123456789", "", NULL};
	int x = 0;
	for (int i = 0; i < 7; i++)
	{
		char *trimmed;
		if (i < 4)
		{
			trimmed = ft_strtrim(tests[i], set[x]);
		}
		else
		{
			trimmed = ft_strtrim(tests[i], set[x]);
			x++;
		}
		if (trimmed == NULL)
		{
			print_test_case(i, 0);
			printf("Alloc. error\n");
		}
		else if (strcmp(trimmed, sol[i]) == 0)
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
			printf("input=%s, res=%s, exp-res=%s, set=%s\n",tests[i], trimmed, sol[i], set[x]);
		}
		free(trimmed);
	}
	char test[] = "";
	char sol1[] = "";
	char set1[] = "x";
	char *res = ft_strtrim(test, set1);
	if (strcmp(sol1, res) == 0)
		print_test_case(7, 1);
	else
	{
		print_test_case(7, 0);
		printf("exp=%s, res=%s\n", sol1, res);
	}
	printf("\n");
}


int main()
{
    test_strtrim();
    return 0;
}
