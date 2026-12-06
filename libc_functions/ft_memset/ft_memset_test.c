#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

void ft_memset(void *arr, int replace_with, unsigned int num_of_chars);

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

void	test_memset(void)
{
	printf("Testing memset:\n");
	int testcases = 12;
	char test[] = "Hello World";
	char **tests1 = malloc(sizeof(char *)*(testcases+1));
	char **tests2 = malloc(sizeof(char *)*(testcases+1));
	for (int i = 0; i < testcases; i++)
	{
		tests1[i] = calloc(testcases,sizeof(char));
		tests2[i] = calloc(testcases,sizeof(char));
		memcpy(tests1[i], test, 12);
		memcpy(tests2[i], test, 12);
	}
	char c = 'A';
	for (int i = 0; i < testcases; i++)
	{
		ft_memset(tests1[i], (int) c, i);
		memset(tests2[i], (int) c, i);
	}
	for (int i = 0; i < testcases; i++)
	{
		int res = memcmp(tests1[i], tests2[i], 12);
		if (res == 0)
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
			printf("input=%s, res=%s, builtin-res=%s,\n", test, tests1[i], tests2[i]);
		}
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
    test_memset();
    return 0;
}