#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

t_list	*ft_lstnew(void *content);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstclear(t_list **lst, void (*del)(void*));
void	ft_lstiter(t_list *lst, void (*f)(void *));
t_list	*ft_lstnew(void *content);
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

void	h_toupper(void * c)
{
	char* cc = (char *) c;
	int i = 0;
	while (cc[i])
	{
		if (cc[i] >= 97 && cc[i] <= 122)
		{
			cc[i] = cc[i] - 97 + 65;
		}
		i++;
	}
}

void	test_lstiter(void)
{
	t_list	*new = ft_lstnew(ft_strdup("new"));
	t_list	*new2 = ft_lstnew(ft_strdup("old"));
	t_list	**top = &new;

	printf("Testing %s:\n", __FUNCTION__);
	ft_lstadd_back(top, new2);
	ft_lstiter(*top, h_toupper);
	if (strcmp((char *)(*top)->content, "NEW") == 0)
		print_test_case(0, 1);
	else
	{
		print_test_case(0, 0);
		printf("exp=%s, res=%s\n", "NEW", (char *)(*top)->content);
	}
	if (strcmp((char *)(*top)->next->content, "OLD") == 0)
		print_test_case(0, 1);
	else
	{
		print_test_case(0, 0);
		printf("exp=%s, res=%s\n", "OLD", (char *)(*top)->content);
	}
	printf("\n");
	ft_lstclear(top, free);
}

int main()
{
    test_lstiter();
    return 0;
}
