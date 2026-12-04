#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

char *ft_strchr(const char *s, int c);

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

void	test_strchr(void)
{
	printf("Testing strchr:\n");
	const char test1[] = "abcdefghijklmnopqrstuvwxyz1234567890";
	//int test2 = '\0';
	char * addr1[37] = {0};
	const char * addr2[37] = {0};
	for (int i = 0; i < 36; i++)
	{
		addr1[i] = ft_strchr(test1, (int) test1[i]);
		addr2[i] = strchr(test1, (int) test1[i]);
	}
	addr1[36] = ft_strchr(test1,('e' + 256));
	addr2[36] = strchr(test1, ('e' + 256));
	for (int i = 0; i < 37; i++)
	{
		if (addr1[i] == addr2[i])
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
			printf("res=%c, builtin-res=%c\n", *addr1[i], *addr2[i]);
		}
	}
	printf("\n");
}

int main()
{
    test_strchr();
    return 0;
}