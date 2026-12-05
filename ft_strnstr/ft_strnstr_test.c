#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <stddef.h>
#include <bsd/string.h>

char *ft_strnstr(const char *s1, const char *s2, size_t n);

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

void	test_strnstr(void)
{
	printf("Testing strnstr:\n");
	const char *big[] = {"abcdefghijklmnopqrstuvwxyz", ""};
	const char *little[] = {"stuv", ""};
	
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 2; j++)
		{
			for (int l = 0, k=0; l < 26; l++, k++)
			{
				char *a = ft_strnstr(big[j], little[i], l);
				char *b = strnstr(big[j], little[i], l);
				if (a == b)
					print_test_case(k, 1);
				else
				{
					print_test_case(k, 0);
					printf("exp=%s, res=%s, len=%d\n", (b == NULL ? "NULL": b), (a == NULL ? "NULL" : a), l);
				}
			}
		}
	}
	printf("\n");
}

int main()
{
    test_strnstr();
    return 0;
}