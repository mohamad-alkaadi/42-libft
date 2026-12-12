/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:43:51 by anton             #+#    #+#             */
/*   Updated: 2026/12/12 10:29:57 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	**ft_split(const char *s, char c)
{
	int		i;
	int		j;
	int		z;
	int		count;
	int		temp_i;
	char	**strings;

	if (!s || !c)
		return (NULL);
	j = 0;
	z = 0;
	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	i = 0;
	strings = (char **)malloc((count + 1) * sizeof(char *));
	while (s[i] != '\0')
	{
		count = 0;
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			temp_i = i;
			while (s[temp_i] != c && s[temp_i] != '\0')
			{
				count++;
				temp_i++;
			}
			strings[j] = (char *)malloc(count * sizeof(char) + 1);
			count = 0;
			while (s[i] != c && s[i] != '\0')
			{
				strings[j][z] = s[i];
				i++;
				z++;
			}
			strings[j][z] = '\0';
			j++;
			z = 0;
		}
		else
			i++;
	}
	strings[j] = NULL;

	return (strings);
}
