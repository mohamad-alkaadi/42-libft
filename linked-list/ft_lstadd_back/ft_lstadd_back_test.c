#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new);
void ft_lstdelone(t_list *lst, void (*del)(void *));
t_list	*ft_lstnew(void *content);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);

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

void	test_lstadd_back(void)
{
	char content[] = "new";
	char content2[] = "old";

	t_list *new = ft_lstnew((void *) content);
	t_list *new2 = ft_lstnew((void *) content2);
	t_list **top = &new;
	t_list *last;
	ft_lstadd_back(top, new2);
	last = ft_lstlast(*top);
	printf("Testing %s:\n", __FUNCTION__);
	if (strcmp((char *)last->content, content2) == 0)
		print_test_case(0, 1);
	else
	{
		print_test_case(0, 0);
		printf("exp=%s, res=%s\n", content2, (char *)last->content);
	}
	t_list *succ = new->next;
	ft_lstdelone(new, NULL);
	ft_lstdelone(succ, NULL);
	printf("\n");
}

int main()
{
    test_lstadd_back();
    return 0;
}
