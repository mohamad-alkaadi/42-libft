#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

void  *ft_memcpy(void *dest, const void *src, size_t n);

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

void	test_memcpy(void)
{
	printf("Testing memcpy: ");
	printf("\n");
	int len = 14;
	char **dest1 = malloc(sizeof(char *)*len);
	char **dest2 = malloc(sizeof(char *)*len);
	dest1[len-1] = NULL;
	dest2[len-1] = NULL;
	for (int i = 0; i < len - 1; i++)
	{
		dest1[i] = calloc(len - 2, sizeof(char));
		dest2[i] = calloc(len - 2, sizeof(char));
	}
	char src[12] = "Hello World";
	for (int idx = 0; idx < len-1; idx++)
	{
		ft_memcpy((void *) dest1[idx], (const void *) src, idx);
		memcpy((void *) dest2[idx], (const void *) src, idx);
	}
	for (int idx = 0; idx < len-1; idx++)
	{
		int res = memcmp((const void *) dest1[idx], (const void *) dest2[idx], idx);
		if (res == 0)
		{
			print_test_case(idx, 1);
		}
		else
		{
			print_test_case(idx, 0);
			printf("input=%s, res=%s, builtin-res=%s\n", src, dest1[idx], dest2[idx]);
		}
	}
	printf("\n");
	for (int i = 0; i < len - 1; i++)
	{
		free(dest1[i]);
		free(dest2[i]);
	}
	free(dest1);
	free(dest2);
}

int main()
{
    test_memcpy();
    return 0;
}