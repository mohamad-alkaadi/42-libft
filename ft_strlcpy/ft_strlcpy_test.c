#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>

size_t ft_strlcpy(char *dst, const char *src, size_t size);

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

void	test_strlcpy(void)
{
	printf("Testing strlcpy:\n");
	char src[] = "hello";
	int testcases = 8;
	char **tests1 = malloc(sizeof(char *) * (testcases + 1));
	char **tests2 = malloc(sizeof(char *) * (testcases + 1));
	tests1[testcases] = NULL;
	for (int i = 0; i < testcases; i++)
	{
		tests1[i] = calloc(6, sizeof(char));
		tests2[i] = calloc(6, sizeof(char));
	}
	for (int i = 0; i < testcases - 1; i++)
	{
		int a = ft_strlcpy(tests1[i], src, i);
		int b = strlcpy(tests2[i], src, i);
		if (a == b && strcmp(tests1[i], tests2[i]) == 0)
			print_test_case(i, 1);
		else
		{
			print_test_case(i, 0);
			printf("len=%d, des=%s, i=%d,\n", a, tests1[i],i);
		}
	}
	// char *src2 = NULL;
	// int a = ft_strlcpy(tests1[testcases-2], src, 6);
	// printf("len=%d, des=%s, i=%d,\n", a, tests1[testcases-2], testcases-2);j
	// char src3[] = "";
	int a1 = ft_strlcpy(tests1[testcases-1], src, 6);
	int a2 = strlcpy(tests2[testcases-1], src, 6);
	if (a1 == a2 && strcmp(tests1[testcases-1], tests2[testcases-1]) == 0)
		print_test_case(testcases, 1);
	else
	{
		print_test_case(testcases, 0);
		printf("len_res=%d, len_exp=%d, exp=%s, res=%s, i=%d,\n", a1, a2, tests2[testcases-1], tests1[testcases-1], testcases-1);
	}
	printf("\n");
	for (int i = 0; i < testcases; i++)
	{
		free(tests1[i]);
		free(tests2[i]);
	}
	free(tests1);
	free(tests2);
}

int main()
{
    test_strlcpy();
    return 0;
}