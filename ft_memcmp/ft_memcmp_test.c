#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

int ft_memcmp(const void *str1, const void *str2, size_t n);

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

void	test_memcmp(void)
{
	printf("Testing memcmp: ");
	printf("\n");
	char s1[] = {
		"Hello\0World!"
	};
	char s2[][16] = {
		"",
		"Hello ",
		"Hello World!",
		"Hello World!?",
		"A",
	};
	for (int i = 0; i < 5; i++)
	{
		int a = ft_memcmp((const void *) s1, (const void *) s2[i], 11);
		int b = memcmp((const void *) s1, (const void *) s2[i], 11);
		if (a == b)
		{
			print_test_case(i,1);
		}
		else
		{
			print_test_case(i,0);
			printf("input1=%s, input2=%s, res=%d, builtin-res=%d\n", s1, s2[i], a, b);
		}
	}
	for (int i = 0, x = 5; i < 13; i++, x++)
	{
		int a = ft_memcmp((const void *) s1, (const void *) s2[1], i);
		int b = memcmp((const void *) s1, (const void *) s2[1], i);
		if (a == b)
		{
			print_test_case(x,1);
		}
		else
		{
			print_test_case(x,0);
			printf("input1=%s, input2=%s, res=%d, builtin-res=%d, n=%d, v1=%d, v2=%d\n", \
				s1, s2[1], a, b, i, s1[i], s2[1][i]);
		}
	}
	printf("\n");
}


int main()
{
    test_memcmp();
    return 0;
}