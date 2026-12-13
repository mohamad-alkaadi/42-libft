#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <stdio.h>

char	*ft_itoa(int n);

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

void	test_itoa(void)
{
	printf("Testing itoa:\n");
	int tests[] = {0, 10, 100, 1345, 20000, -100};
	char *sol[] = {"0", "10", "100", "1345", "20000", "-100"};
	for (int i = 0; i < 6; i++)
	{
		char *num = ft_itoa(tests[i]);
		if (strcmp(num, sol[i]) == 0)
		{
			print_test_case(i, 1);
		}
		else
		{
			print_test_case(i, 0);
			printf("input=%d, 	res=%s\n, sol=%s\n", tests[i], num, sol[i]);
		}
		free(num);
	}
	printf("\n");
}
int main()
{
    test_itoa();
    return 0;
}
