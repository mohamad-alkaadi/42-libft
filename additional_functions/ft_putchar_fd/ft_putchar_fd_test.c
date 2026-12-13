#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include <unistd.h>

void ft_putchar_fd(char c, int fd);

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

void	test_putchar_fd(void)
{
	printf("Testing putchar_fd:\n");
	char t = '1';
	int fds[2];
	char buf[32];
	size_t total;
	ssize_t r;
	if (pipe(fds) == -1)
		return ;
	ft_putchar_fd(t, fds[1]);
	close(fds[1]);
	total = 0;
	while (total < sizeof(buf) - 1)
	{
		r = read(fds[0], buf + total, sizeof(buf) - 1 - total);
		if (r == -1)
		{
			close(fds[0]);
			return ;
		}
		if (r == 0)
			break;
		total += r;
	}
	buf[total] = '\0';
	close(fds[0]);
	if (strcmp("1", buf) == 0)
		print_test_case(0, 1);
	else
	{
		print_test_case(0, 0);
		printf("exp=%c, res=%s\n",t, buf);
	}
	printf("\n");
}

int main()
{
    test_putchar_fd();
    return 0;
}
