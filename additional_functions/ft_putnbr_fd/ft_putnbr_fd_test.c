#include <stdio.h>
#include <limits.h>
#include <string.h>
#include <unistd.h>

void	ft_putnbr_fd(int n, int fd);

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


static int	cap_putnbr(int n, char *buf, size_t size)
{
	int fds[2];
	size_t total;
	ssize_t r;

	if(pipe(fds) == -1)
		return (-1);
	ft_putnbr_fd(n, fds[1]);
	close(fds[1]);
	total = 0;
	while (total < size - 1)
	{
		r = read(fds[0], buf + total, size - 1 - total);
		if (r == -1)
		{
			close(fds[0]);
			return (-1);
		}
		if (r == 0)
			break;
		total += r;
	}
	buf[total] = '\0';
	close(fds[0]);
	return (0);
}

void	test_putnbr_fd(void)
{
	printf("Testing %s:\n", __FUNCTION__);
	int tests[] = {0, 5, -5, INT_MAX, INT_MIN};
	int count;
	char got[32];
	char exp[32];
	count = sizeof(tests)/ sizeof(tests[0]);
	for (int i = 0; i < count; i++)
	{
		snprintf(exp, sizeof(exp), "%d", tests[i]);
		if (cap_putnbr(tests[i], got, sizeof(got)) == -1)
		{
			perror("cap_putnbr");
			print_test_case(i, 0);
			continue;
		}
		if (strcmp(got, exp) == 0)
			print_test_case(i, 1);
		else
		{
			print_test_case(i, 0);
			printf("input=%d, exp=%s, res=%s\n", tests[i], exp, got);
		}
	}
	printf("\n");
}


int main()
{
    test_putnbr_fd();
    return 0;
}
