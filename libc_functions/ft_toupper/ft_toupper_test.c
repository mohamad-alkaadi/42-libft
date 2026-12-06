#include <stdio.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

int ft_toupper(int c);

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

void	test_toupper(void)
{
	printf("Testing toupper:\n");
	char d1[] = "!@#$@#%$^%&^&&*(qwer[rtpoydsj;fksjd;Lkxzcvnb.mnczxjda])";
	char d2[] = "!@#$@#%$^%&^&&*(qwer[rtpoydsj;fksjd;Lkxzcvnb.mnczxjda])";
	for (int i = 0; i < 55; i++)
	{
		d1[i] = (char) ft_toupper(d1[i]);
		d2[i] = (char) toupper(d2[i]);
	}
	if (strcmp(d1, d2) == 0)
	{
		print_test_case(0, 1);
	}
	else
	{
		print_test_case(0, 0);
		printf("d1=%s,\n d2=%s\n",d1, d2);
	}

	char d11[] = "";
	char d22[] = "";
	for (int i = 0; i < 1; i++)
	{
		d11[i] = (char) ft_toupper(d11[i]);
		d22[i] = (char) toupper(d22[i]);
	}
	if (strcmp(d11, d22) == 0)
	{
		print_test_case(1, 1);
	}
	else
	{
		print_test_case(1, 0);
		printf("d1=%s,\n d2=%s\n",d11, d22);
	}
	printf("\n");
}


int main()
{
    test_toupper();
    return 0;
}