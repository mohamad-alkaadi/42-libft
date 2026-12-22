/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:22:20 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 21:44:36 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*s_char_arr;
	unsigned char	target;

	i = 0;
	target = (unsigned char)c;
	s_char_arr = (unsigned char *)s;
	while (i < n)
	{
		if (s_char_arr[i] == target)
			return (s_char_arr + i);
		i++;
	}
	return (NULL);
}
