/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:43:51 by anton             #+#    #+#             */
/*   Updated: 2026/12/12 12:20:28 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

void	*ft_calloc(size_t nitems, size_t size);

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

char	**create_strings_array(const char *s, char c)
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

void	create_substrings(const char *s, char c, char **strings, int *count_arr)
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

void	fill_substrings(const char *s, char c, char **strings, int **count_arr)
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
	int		counters[3];
	char	**strings;

	if (!s)
		return (NULL);
	counters[0] = 0;
	counters[1] = 0;
	counters[2] = 0;
	strings = create_strings_array(s, c);
	if (!strings)
		return (NULL);
	while (s[counters[0]] != '\0')
	{
		if (s[counters[0]] != c && (counters[0] == 0 || s[counters[0] - 1] == c))
		{
			create_substrings(s, c, strings, (int []){counters[0], counters[1]});
			if (!strings[counters[1]])
				return (free_strings(strings, counters[1]));
			fill_substrings(s, c, strings, (int *[]){&counters[0], &counters[1], &counters[2]});
		}
		else
			counters[0]++;
	}
	strings[counters[1]] = NULL;
	return (strings);
}
