/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:45:47 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/07 10:58:59 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

unsigned long	ft_strlen(const char *str);
void			*ft_calloc(size_t nitems, size_t size);

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	str1_len;
	size_t	str2_len;
	size_t	i;
	char	*str;

	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	i = 0;
	str1_len = (size_t)ft_strlen(s1);
	str2_len = (size_t)ft_strlen(s2);
	str = ft_calloc(str1_len + str2_len + 1, 1);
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
