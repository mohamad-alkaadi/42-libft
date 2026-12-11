/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:40:04 by anton             #+#    #+#             */
/*   Updated: 2026/12/11 19:02:01 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_calloc(size_t nitems, size_t size);

void	fill_lookup(unsigned char *table, char const *set)
{
	size_t			i;
	unsigned char	ascii_code;

	i = 0;
	while (i < 256)
	{
		table[i] = 0;
		i++;
	}
	i = 0;
	while (set[i] != '\0')
	{
		ascii_code = (unsigned char)set[i];
		table[ascii_code] = 1;
		i++;
	}
}

int	get_start(char const *s1, unsigned char *lookup_table)
{
	unsigned char	ascii_code;
	size_t			start;

	start = 0;
	while (s1[start] != '\0')
	{
		ascii_code = (unsigned char)s1[start];
		if (lookup_table[ascii_code] == 1)
			start++;
		else
			break ;
	}
	return (start);
}

int	get_end(char const *s1, unsigned char *lookup_table, size_t start)
{
	unsigned char	ascii_code;
	size_t			end;

	end = start;
	while (s1[end] != '\0')
		end++;
	while (end > start)
	{
		ascii_code = (unsigned char)s1[end - 1];
		if (lookup_table[ascii_code] == 1)
			end--;
		else
			break ;
	}
	return (end);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	unsigned char	lookup_table[256];
	char			*str;
	size_t			start;
	size_t			end;

	if (!s1 || !set)
		return (NULL);
	fill_lookup(lookup_table, set);
	start = get_start(s1, lookup_table);
	end = get_end(s1, lookup_table, start);
	str = ft_calloc(end - start + 1, 1);
	if (end > start)
		ft_memcpy(str, s1 + start, end - start);
	str[end - start] = '\0';
	return (str);
}
