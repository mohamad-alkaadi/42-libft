/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:59:43 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 22:00:53 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	unsign_c;

	unsign_c = (unsigned char)c;
	while (*s != '\0')
	{
		if ((unsigned char)*s == unsign_c)
			return ((char *)s);
		s++;
	}
	if (unsign_c == '\0')
		return ((char *)s);
	return (NULL);
}
