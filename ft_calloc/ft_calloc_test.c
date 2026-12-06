#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <errno.h>

void *ft_calloc(size_t nitems, size_t size);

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

void	test_calloc(void)
{
	printf("Testing calloc:\n");
	size_t nmemb[] = 	{0, 1, 100, 1000, SIZE_MAX / 2 - 1, 1000};
	size_t size[] = 		{1, 0, 8, 1, 1000, SIZE_MAX / 2 - 1};
	int err_num1[5] = {0};
	int err_num2[5] = {0};
	for (int i = 0; i < 6; i++)
	{
		void *p1 = ft_calloc(nmemb[i], size[i]);
		err_num1[i] = errno;
		void *p2 = calloc(nmemb[i], size[i]);
		err_num2[i] = errno;
		if ((p1 == NULL && p1 == p2) || (p2 == NULL && p1 == p2))
		{
			print_test_case(i, 1);
		}
		else if (p1 != NULL && p2 != NULL)
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
		}
		if (err_num1[i] != err_num2[i])
		{
			printf("Errno diff: ");
			print_test_case(i,0);
			printf("err1=%s, err2=%s", strerror(err_num1[i]), strerror(err_num2[i]));
		}
		free(p1);
		free(p2);
	}
	printf("\n");
}

int main()
{
    test_calloc();
    return 0;
}