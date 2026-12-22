/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:44:55 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 22:45:00 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	c_unsignd;
	char			*temp_ptr;

	c_unsignd = (unsigned char)c;
	temp_ptr = NULL;
	while (*s != '\0')
	{
		if ((unsigned char)*s == c_unsignd)
			temp_ptr = (char *)s;
		s++;
	}
	if (c_unsignd == '\0')
		return ((char *)s);
	return (temp_ptr);
}
