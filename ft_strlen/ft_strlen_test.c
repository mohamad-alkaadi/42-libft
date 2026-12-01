#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

unsigned long ft_strlen(const char *str);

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

void	test_strlen(void)
{
	printf("Testing strlen:\n");
	char test[] = "Hello World";
	int a = ft_strlen((const char *) test);
	int b = strlen((const char *) test);
	if (a == b)
	{
		print_test_case(0, 1);
	}
	else{
		print_test_case(0, 0);
		printf("input=%s, len1=%d, len2=%d\n", test, a, b);
	}
	printf("\n");
}


int main()
{
    test_strlen();
    return 0;
}