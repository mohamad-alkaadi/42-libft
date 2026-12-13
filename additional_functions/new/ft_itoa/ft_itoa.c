/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:12:47 by anton             #+#    #+#             */
/*   Updated: 2026/12/13 02:32:55 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

void	*ft_calloc(size_t nitems, size_t size);

char	*ft_itoa(int n)
{
	int	i;
	int	negative;
	long pwr_tmp;
	int pwr;
	char *str;
	long long_n;

	long_n = (long)n;
	i = 0;
	pwr = 0;
	pwr_tmp = 1;
	negative = 0;
	if (long_n < 0)
	{
		long_n = -long_n;
		negative = 1;
	}
	while (long_n >= pwr_tmp)
	{
		pwr_tmp = 10 * pwr_tmp;
		pwr++;
	}
	if (long_n == 0)
	{
		pwr = 1;
		pwr_tmp = 10;
	}

	str = ft_calloc(pwr + negative + 1, sizeof(char));
	if (!str)
		return (NULL);
	if (negative > 0)
	{
		str[0] = '-';
		i++;
	}
	while (pwr_tmp > 1)
	{
		str[i] = ((long_n % (pwr_tmp)) / ((pwr_tmp / 10))) + '0';
		pwr_tmp = (pwr_tmp / 10);
		i++;
	}
	str[i] = '\0';
	return (str);
}
