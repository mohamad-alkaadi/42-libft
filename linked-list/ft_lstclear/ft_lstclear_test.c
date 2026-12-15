#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new);
void ft_lstdelone(t_list *lst, void (*del)(void *));
t_list	*ft_lstnew(void *content);
void	ft_lstclear(t_list **lst, void (*del)(void*));
unsigned int	ft_lstsize(t_list *lst);
char *ft_strdup(const char *string);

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

void	test_lstclear(void)
{
	t_list	*new = ft_lstnew(ft_strdup("new"));
	t_list	*new2 = ft_lstnew(ft_strdup("old"));
	t_list	**top = &new;

	ft_lstadd_back(top, new2);
	ft_lstclear(top, free);
	printf("Testing %s:\n", __FUNCTION__);
	if (new == NULL)
		print_test_case(0, 1);
	else
	{
		print_test_case(0, 0);
		printf("not freed\n");
	}
	printf("\n");
}

int main()
{
    test_lstclear();
    return 0;
}
