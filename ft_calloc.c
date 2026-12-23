/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:13:22 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/18 15:05:27 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nitems, size_t size)
{
	void	*arr;

	if (nitems != 0 && (SIZE_MAX / nitems) < size)
		return (NULL);
	arr = malloc(nitems * size);
	if (!arr)
		return (NULL);
	ft_bzero(arr, nitems * size);
	return (arr);
}
