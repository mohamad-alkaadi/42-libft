#include <stdio.h>
#include <ctype.h>

int ft_isalnum(int c);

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

void	test_isalnum(void)
{
	char tests[] = {
		'a',
		'<',
		'?',
		'[',
		'1',
		'\t',
		'-',
		'\0'
	};
	printf("Testing isalnum: ");
	printf("\n");
	for(int i = 0; i < 7; i++)
	{
		int a = ft_isalnum((int)tests[i]);
		int b = isalnum((int)tests[i]);
		if (a == b)
		{
			print_test_case(i,1);
		}
		else if (a && b)
		{
			print_test_case(i,1);
		}
		else
		{
			print_test_case(i,0);
			printf("input=%c, res=%d, builtin-res=%d", tests[i], a, b);
			printf("\n");
		}
	}
	printf("\n");
}

int main()
{
    test_isalnum();
    return 0;
}