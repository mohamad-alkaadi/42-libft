#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include <unistd.h>

void	ft_putendl_fd(char *s, int fd);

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

void	test_putendl_fd(void)
{
	printf("Testing %s:\n", __FUNCTION__);
	char test[] = "Hello World!";
	int fdes[2];
	char buf[30];
	size_t total;
	ssize_t r;
	total = 0;
	if (pipe(fdes) == -1)
		return ;
	ft_putendl_fd(test, fdes[1]);
	close(fdes[1]);
	while (total < sizeof(buf) - 1)
	{
		r = read(fdes[0], buf + total, sizeof(buf) - 1 - total);
		if (r == -1)
		{
			close(fdes[0]);
			return ;
		}
		if (r == 0)
			break ;
		total += r;
	}
	buf[total] = '\0';
	if (strcmp("Hello World!\n", buf) == 0)
		print_test_case(0, 1);
	else
	{
		print_test_case(0, 0);
		printf("exp=%s, res=%s\n", "Hello World!\n", buf);
	}
	close(fdes[0]);
	printf("\n");
}


int main()
{
    test_putendl_fd();
    return 0;
}
