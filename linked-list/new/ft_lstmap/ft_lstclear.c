/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 01:29:13 by anton             #+#    #+#             */
/*   Updated: 2026/12/15 01:45:21 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*prev_node;

	prev_node = *lst;
	while ((*lst)->next != NULL)
	{
		(*lst) = (*lst)->next;
		del(prev_node->content);
		free(prev_node);
		prev_node = (*lst);
	}
	(*lst) = NULL;
}
