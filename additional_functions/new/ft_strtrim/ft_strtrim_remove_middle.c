/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim_remove_middle.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:50:06 by anton             #+#    #+#             */
/*   Updated: 2026/12/11 18:39:13 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		temp_j;
	size_t	s1_len;
	char	*str;

	if (!s1 || !set)
		return (NULL);
	i = 0;
	s1_len = 0;
	str = (char *)s1;
	while (s1[s1_len] != '\0')
		s1_len++;
	while (set[i] != '\0')
	{
		j = 0;
		if (s1[j] == set[i])
		{
			while (j < (int)s1_len)
			{
				if (s1[j] == set[i])
				{
					temp_j = j;
					while (temp_j < (int)s1_len)
					{
						str[temp_j] = str[temp_j + 1];
						temp_j++;
					}
					s1_len--;
				}
				else
					j++;
			}
		}

		i++;
	}
	return (str);
}

// void rm_str_item()
// {

// }

// int main()
// {
//     char str[] = "123456789Hello World123456789";
//     printf("%s\n", ft_strtrim(str, "Hello World"));
// }
