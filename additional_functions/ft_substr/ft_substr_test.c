#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

char *ft_substr(char const *s, unsigned int start, size_t len);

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

void	test_substr(void)
{
	printf("Testing substr:\n");
	const char *test[] = {"abcdfghijklmnopqrstuvwxyz", NULL};
	const char *sol[] = {"nop", "", "", "abcdfghijklmnopqrstuvwxyz", ""};
	int start[] = {13 - 1, 30, 0, 0, 0};
	int len[] = {3, 1, 0, 1000, 1};
	for (int i = 0; i < 5; i++)
	{
		char *substr;
		if ( i < 4)
		{
			substr = ft_substr(test[0], start[i], len[i]);
		}
		else
		{
			substr = ft_substr(test[1], start[i], len[i]);
		}
		if (substr == NULL)
		{
			print_test_case(i, 0);
			printf("substr=NULL\n");
		}
		else if (strcmp(sol[i], substr) == 0)
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
			printf("test-str=%s, res=%s, exp-res=%s, start=%d, len=%d\n",(i < 4) ? test[0]: test[1], substr, sol[i], start[i], len[i]);
		}
		free(substr);
	}
	char *r = ft_substr("", 1, 1);
	if (strcmp(r, "") == 0)
		print_test_case(5, 1);
	else
	{
		print_test_case(5, 0);
		printf("exp=%s, res=%s\n","", r);
	}
	r = ft_substr("hola", 0, SIZE_MAX);
	if (strcmp("hola", r) == 0)
		print_test_case(6, 1);
	else
	{
		print_test_case(6, 0);
		printf("exp=%s, res=%s\n", "hola", r);
	}
	printf("\n");
}


int main()
{
    test_substr();
    return 0;
}