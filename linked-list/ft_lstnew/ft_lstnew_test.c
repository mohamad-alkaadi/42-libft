#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

t_list	*ft_lstnew(void *content);
void ft_lstdelone(t_list *lst, void (*del)(void *));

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

void	test_lstnew(void)
{
	char content[] = "new";
	t_list *new = ft_lstnew((void *) content);
	printf("Testing %s:\n", __FUNCTION__);
	if (strcmp((char *)new->content, content) == 0)
		print_test_case(0, 1);
	else
	{
		print_test_case(0, 0);
		printf("exp=%s, content=%s\n", content, (char *)(new->content));
	}
	ft_lstdelone(new, NULL);
	printf("\n");
}


int main()
{
    test_lstnew();
    return 0;
}
