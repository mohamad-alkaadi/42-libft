/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:00:32 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 22:33:29 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*create_substring(size_t s_start, size_t i, size_t len)
{
	char	*str;

	if (s_start >= i)
		str = ft_calloc(1, sizeof(char));
	else if (len > i - s_start)
		str = ft_calloc(i - s_start + 1, sizeof(char));
	else
		str = ft_calloc(len + 1, sizeof(char));
	return (str);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	i;
	size_t	s_start;

	i = 0;
	if (!s)
		return (NULL);
	while (s[i] != '\0')
		i++;
	s_start = (size_t)start;
	str = create_substring(s_start, i, len);
	if (!str)
		return (NULL);
	if (s_start >= i)
		return (str);
	i = 0;
	while (i < len && s[i + s_start] != '\0')
	{
		str[i] = s[i + s_start];
		i++;
	}
	str[i] = '\0';
	return (str);
}
