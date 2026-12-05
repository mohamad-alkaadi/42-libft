#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

char *ft_strrchr(const char *s, int c);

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

void	test_strrchr(void)
{
	printf("Testing strrchr:\n");
	const char s[] = "abcdefaghijklmnopqrstuv\0awxyz";
	char c = 'a';
	char *a = ft_strrchr(s, c);
	const char *b = strrchr(s, c);
	if (a == b)
	{
		print_test_case(0, 1);
	}
	else
	{
		print_test_case(0, 0);
		printf("res=%s, builtin-res=%s\n", a, b);
	}
	const char s1[] = "";
	char c1 = 'a';
	char *a1 = ft_strrchr(s1, c1);
	const char *b1= strrchr(s1, c1);
	if (a1 == b1)
	{
		print_test_case(1, 1);
	}
	else
	{
		print_test_case(1, 0);
		printf("res=%s, builtin-res=%s\n", a1, b1);
	}

	// const char *s2 = NULL;
	// char c2 = 'a';
	// char *a2 = ft_strchr(s2, c2);
	// char *b2= strchr(s2, c2);
	// if (a2 == b2)
	// {
	// 	print_test_case(0, 1);
	// }
	// else
	// {
	// 	print_test_case(0, 0);
	// 	printf("res=%s, builtin-res=%s\n", a2, b2);
	// }
	printf("\n");
}


int main()
{
    test_strrchr();
    return 0;
}