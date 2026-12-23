/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:25:05 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 21:45:48 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t			i;
	unsigned char	*ptr1;
	unsigned char	*ptr2;

	i = 0;
	ptr1 = (unsigned char *)s1;
	ptr2 = (unsigned char *)s2;
	while (i < n)
	{
		if (ptr1[i] > ptr2[i] || (ptr1[i] && !ptr2[i]))
			return (ptr1[i] - ptr2[i]);
		if (ptr1[i] < ptr2[i] || (!ptr1[i] && ptr2[i]))
			return (-(ptr2[i] - ptr1[i]));
		i++;
	}
	return (0);
}
