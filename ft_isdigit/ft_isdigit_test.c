#include <stdio.h>
#include <ctype.h>
#include <limits.h>

int ft_isdigit(int c);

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

void	test_isdigit(void)
{
	printf("Testing isdigit: ");
	printf("\n");
	char tests[] = {
		'a',
		'!',
		'0',
		'9',
		'\0'
	};
	int tests2[] = {
		-1,
		128,
	};
	for (int i = 0; i < 5; i++)
	{
		int a = ft_isdigit(tests[i]);
		int b = isdigit(tests[i]);
		if (a == b)
		{
			print_test_case(i,1);
		}	
		else if (a && b)
		{
			print_test_case(i, 1);
		}	
		else
		{
			print_test_case(i, 0);
			printf("input=%c, res=%d, builtin-res=%d", tests[i], a, b);
		}	
	}
	for (int i = 0, x = 5; i < 2; i++, x++)
	{
		int a = ft_isdigit(tests2[i]);
		int b = isdigit(tests2[i]);
		if (a == b)
		{
			print_test_case(x,1);
		}	
		else if (a && b)
		{
			print_test_case(x, 1);
		}
		else
		{
			print_test_case(x, 0);
			printf("input=%c, res=%d, builtin-res=%d", tests[i], a, b); 
		}	
	}
	printf("\n");
}

int main()
{
    test_isdigit();
    return 0;
}