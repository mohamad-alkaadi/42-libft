/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:16:15 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 22:19:37 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	size_t			j;
	unsigned char	*haystack;
	unsigned char	*needle;

	i = 0;
	haystack = (unsigned char *)s1;
	needle = (unsigned char *)s2;
	if (needle[0] == '\0')
		return ((char *)haystack);
	while (i < n && haystack[i])
	{
		j = 0;
		while ((haystack[i] == needle[j]) && (needle[j] != '\0')
			&& (haystack[i] != '\0') && (i < n))
		{
			i++;
			j++;
		}
		if (needle[j] == '\0')
			return ((char *)haystack + (i - j));
		i = i - j;
		i++;
	}
	return (NULL);
}
