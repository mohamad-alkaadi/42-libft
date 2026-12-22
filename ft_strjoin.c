/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:56:39 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/18 16:04:34 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*join(char const *s1, char const *s2)
{
	size_t	i;
	size_t	str1_len;
	size_t	str2_len;
	char	*str;

	i = 0;
	str1_len = (size_t)ft_strlen(s1);
	str2_len = (size_t)ft_strlen(s2);
	str = ft_calloc(str1_len + str2_len + 1, 1);
	if (!str)
		return (NULL);
	while (i < str1_len)
	{
		str[i] = s1[i];
		i++;
	}
	while (i < str2_len + str1_len)
	{
		str[i] = s2[i - str1_len];
		i++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;

	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	str = join(s1, s2);
	return (str);
}
