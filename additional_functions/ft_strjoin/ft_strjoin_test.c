#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <stdlib.h>
char	*ft_strjoin(char const *s1, char const *s2);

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

void	test_strjoin(void)
{
	printf("Testing strjoin:\n");
	const char *pre[] = {NULL, "Hello World", "", "Hello World", "Hello "};
	const char *suff[] = {"Hello World", NULL, "Hello World", "", "World"};
	const char sol[] = "Hello World";
	int len = 5;
	for (int i = 0; i < len; i++)
	{
		char *res = ft_strjoin(pre[i], suff[i]);
		if (res == NULL)
		{
			print_test_case(i, 0);
			printf("Alloc. failed\n");
		}
		if (strcmp(sol, res) == 0)
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
			printf("res=%s, exp-res=%s\n", res, sol);
		}
		free(res);
	}
	printf("\n");
}

int main()
{
    test_strjoin();
    return 0;
}
