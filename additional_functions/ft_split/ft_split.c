/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:43:51 by anton             #+#    #+#             */
/*   Updated: 2026/12/12 12:10:25 by anton            ###   ########.fr       */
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
	int		i;
	int		j;
	int		z;
	char	**strings;

	if (!s)
		return (NULL);
	j = 0;
	z = 0;
	i = 0;
	strings = create_strings_array(s, c);
	if (!strings)
		return (NULL);
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			create_substrings(s, c, strings, (int []){i, j});
			if (!strings[j])
				return (free_strings(strings, j));
			fill_substrings(s, c, strings, (int *[]){&i, &j, &z});
		}
		else
			i++;
	}
	strings[j] = NULL;
	return (strings);
}
