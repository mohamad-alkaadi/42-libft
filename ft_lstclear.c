/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:27:14 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 22:27:19 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*prev_node;

	if (!lst || !del)
		return ;
	prev_node = *lst;
	while (*lst != NULL)
	{
		(*lst) = (*lst)->next;
		del(prev_node->content);
		free(prev_node);
		prev_node = (*lst);
	}
}
