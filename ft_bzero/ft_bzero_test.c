#include <stdio.h>
#include <string.h>
#include <strings.h>

void	ft_bzero(void *arr, size_t n);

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

void	test_bzero(void)
{
	printf("Testing bzero: ");
	printf("\n");
	char input[] = "111111";
	char bzero1[] = "111111";
	ft_bzero((void *) bzero1, (size_t) 6);
	for(int i = 0; i < 6; i++)
	{
		if (bzero1[i] != '\0')
		{
			print_test_case(0, 0);
			printf("input=%s, res=%s\n", input, bzero1);
			return ;
		}
	}
	print_test_case(0, 1);
	char bzero2[] = "";
	char bzero22[] = "";
	ft_bzero((void *) bzero2, 1);
	bzero((void *) bzero22, 1);
	if (strncmp((const char *) bzero2, \
		(const char *) bzero22, 1) == 0)
		print_test_case(1, 1);
	else
	{
		print_test_case(1, 0);
	}
	printf("\n");
}

int main()
{
    test_bzero();
    return 0;
}