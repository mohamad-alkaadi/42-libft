#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>

size_t ft_strlcat(char *dst, const char *src, size_t size);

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

void	test_strlcat(void)
{
	printf("Testing strlcat:\n");
	char dest[] = "Hello";
	char **tests1 = malloc(sizeof(char *) * 14);
	char **tests2 = malloc(sizeof(char *) * 14);

	tests1[13] = NULL;
	for (int i = 0; i < 13; i++)
	{
		tests1[i] = calloc(12, sizeof(char));
		memcpy((void *) tests1[i], (void *) dest, 6);
		tests2[i] = calloc(12, sizeof(char));
		memcpy((void *) tests2[i], (void *) dest, 6);
	}
	const char src[] = " World";
	for (size_t i = 0; i < 13; i++)
	{
		size_t a = ft_strlcat(tests1[i], src, i);
		size_t b = strlcat(tests2[i], src, i);
		if (a == b && strcmp(tests1[i], tests2[i]) == 0)
			print_test_case(i, 1);
		else
		{
			print_test_case(i, 0);
			printf("arr1=%s, val1=%lu, size=%lu,\n", tests1[i], a, i);
		}
	}
	printf("\n");
	for (int i = 0; i < 13; i++)
	{
		free(tests1[i]);
		free(tests2[i]);
	}
	free(tests1);
	free(tests2);
}

int main()
{
    test_strlcat();
    return 0;
}