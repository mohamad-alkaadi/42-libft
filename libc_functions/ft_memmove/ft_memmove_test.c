#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

void *ft_memmove(void *dest, const void *src, size_t n);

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

void	test_memmove(void)
{
	printf("Testing memmove: ");
	printf("\n");
	int len = 14;
	char src[12] = "Hello World";
	char *src1 = malloc(sizeof(char)*(len-2));
	char **dest1 = malloc(sizeof(char *)*len);
	char **dest2 = malloc(sizeof(char *)*len);
	dest1[len-1] = NULL;
	dest2[len-1] = NULL;
	for (int i = 0; i < len - 1; i++)
	{
		dest1[i] = calloc(len - 2, sizeof(char));
		dest2[i] = calloc(len - 2, sizeof(char));
	}
	char *src2 = malloc(sizeof(char)*(len-2));
	memcpy((void *) src1, (void *) src, len-2);
	memcpy((void *) src2, (void *) src, len-2);
	for (int idx = 0; idx < len-1; idx++)
	{
		ft_memmove((void *) dest1[idx], (const void *) src1, idx);
		memmove((void *) dest2[idx], (const void *) src1, idx);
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
			printf("input=%s, res=%s, builtin-res=%s\n", src1, dest1[idx], dest2[idx]);
		}
	}
	for (int i = 0; i < len - 1; i++)
	{
		bzero((void *) dest1[i], len-2);
		bzero((void *) dest2[i], len-2);
	}
	for (int idx = 0; idx < len-1; idx++)
	{
		ft_memmove((void *) dest1[idx], (const void *) src2, idx);
		memmove((void *) dest2[idx], (const void *) src2, idx);
	}
	for (int idx = 0, x = len - 1; idx < len-1; idx++, x++)
	{
		int res = memcmp((const void *) dest1[idx], (const void *) dest2[idx], idx);
		if (res == 0)
		{
			print_test_case(x, 1);
		}
		else
		{
			print_test_case(x, 0);
			printf("input=%s, res=%s, builtin-res=%s\n", src2, dest1[idx], dest2[idx]);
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
	free(src1);
	free(src2);
}


int main()
{
    test_memmove();
    return 0;
}