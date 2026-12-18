/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:05:02 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 22:09:24 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	counters[3];

	counters[0] = 0;
	counters[1] = 0;
	counters[2] = 0;
	while (src[counters[1]] != '\0')
		counters[1]++;
	if (size == 0)
		return (counters[1]);
	while (counters[0] < size && dst[counters[0]] != '\0')
	{
		counters[1]++;
		counters[0]++;
	}
	if (counters[0] == size)
		return (counters[1]);
	while (counters[0] < size - 1 && src[counters[2]] != '\0')
	{
		dst[counters[0]] = src[counters[2]];
		counters[2]++;
		counters[0]++;
	}
	dst[counters[0]] = '\0';
	return (counters[1]);
}
