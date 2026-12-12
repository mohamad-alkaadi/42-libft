/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:28:21 by anton             #+#    #+#             */
/*   Updated: 2026/12/12 12:57:32 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_calloc(size_t nitems, size_t size);

char	*create_substring(size_t s_start, size_t i, size_t len)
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
