/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:54:30 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 22:35:38 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*free_strings(char **strings, int allocated)
{
	int	i;

	i = 0;
	while (i < allocated)
	{
		free(strings[i]);
		i++;
	}
	free(strings);
	return (NULL);
}

static char	**create_strings_array(const char *s, char c)
{
	int		i;
	int		word_count;
	char	**strings;

	i = 0;
	word_count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			word_count++;
		i++;
	}
	strings = ft_calloc(word_count + 1, sizeof(char *));
	if (!strings)
		return (NULL);
	return (strings);
}

static void	create_substr(const char *s, char c, char **strings, int *count_arr)
{
	int	digit_count;

	digit_count = 0;
	while (s[count_arr[0]] != c && s[count_arr[0]] != '\0')
	{
		digit_count++;
		count_arr[0]++;
	}
	strings[count_arr[1]] = (char *)malloc(digit_count * sizeof(char) + 1);
}

static void	f_sub(const char *s, char c, char **strings, int **count_arr)
{
	while (s[*count_arr[0]] != c && s[*count_arr[0]] != '\0')
	{
		strings[*count_arr[1]][*count_arr[2]] = s[*count_arr[0]];
		(*count_arr[0])++;
		(*count_arr[2])++;
	}
	strings[*count_arr[1]][*count_arr[2]] = '\0';
	(*count_arr[1])++;
	*count_arr[2] = 0;
}

char	**ft_split(const char *s, char c)
{
	int		counts[3];
	char	**strings;

	if (!s)
		return (NULL);
	counts[0] = 0;
	counts[1] = 0;
	counts[2] = 0;
	strings = create_strings_array(s, c);
	if (!strings)
		return (NULL);
	while (s[counts[0]] != '\0')
	{
		if (s[counts[0]] != c && (counts[0] == 0 || s[counts[0] - 1] == c))
		{
			create_substr(s, c, strings, (int []){counts[0], counts[1]});
			if (!strings[counts[1]])
				return (free_strings(strings, counts[1]));
			f_sub(s, c, strings, (int *[]){&counts[0], &counts[1], &counts[2]});
		}
		else
			counts[0]++;
	}
	strings[counts[1]] = NULL;
	return (strings);
}
