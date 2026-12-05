#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>


void *ft_memchr(const void *s, int c, size_t n);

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

void	test_memchr_helper(int i, const unsigned char *test,char search,unsigned long a, unsigned long b)
{
	if (a == b)
	{
		print_test_case(i, 1);
	}
	else
	{
		print_test_case(i, 0);
		printf("input=%s, search=%c, addr1=%lu, exp_addr2=%lu\n", test, search, a, b);
	}
}

void	test_memchr(void)
{
	printf("Testing memchr: ");
	printf("\n");
	const unsigned char test[] = "hello world";
	char searches[] = {'w', '\0', '\t', 'a'};

	for (int i = 0; i < 4; i++)
	{
		unsigned long a =(unsigned long) ft_memchr((const void *) test, searches[i], 11);
		unsigned long b = (unsigned long) memchr((const void *) test, searches[i], 11);
		test_memchr_helper(i, test, searches[i], a, b);
	}
	unsigned long a1 =(unsigned long) ft_memchr((const void *) test, ('o' + 256), 5);
	unsigned long b1 = (unsigned long) memchr((const void *) test, ('o' + 256), 5);
	test_memchr_helper(5, test, 'o', a1, b1);

	unsigned long a2 =(unsigned long) ft_memchr((const void *) test, 'a', 11);
	unsigned long b2 = (unsigned long) memchr((const void *) test, 'a', 11);
	test_memchr_helper(6, test, 'a', a2, b2);
	printf("\n");
}



int main()
{
    test_memchr();
    return 0;
}