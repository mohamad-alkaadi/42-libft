/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:13:37 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/18 14:58:45 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	fill_arr(char *str, int *negative, long *long_n, long *pwr_tmp)
{
	int	i;

	i = 0;
	if (*negative > 0)
	{
		str[0] = '-';
		i++;
	}
	while (*pwr_tmp > 1)
	{
		str[i] = ((*long_n % (*pwr_tmp)) / (((*pwr_tmp) / 10))) + '0';
		(*pwr_tmp) = ((*pwr_tmp) / 10);
		i++;
	}
	str[i] = '\0';
}

static void	get_pwr(long *long_n, long *pwr_tmp, int *pwr)
{
	while (*long_n >= *pwr_tmp)
	{
		(*pwr_tmp) = 10 * (*pwr_tmp);
		(*pwr)++;
	}
	if (*long_n == 0)
	{
		*pwr = 1;
		*pwr_tmp = 10;
	}
}

char	*ft_itoa(int n)
{
	int		pwr;
	int		negative;
	long	pwr_tmp;
	long	long_n;
	char	*str;

	pwr = 0;
	pwr_tmp = 1;
	negative = 0;
	long_n = (long)n;
	if (long_n < 0)
	{
		long_n = -long_n;
		negative = 1;
	}
	get_pwr(&long_n, &pwr_tmp, &pwr);
	str = ft_calloc(pwr + negative + 1, sizeof(char));
	if (!str)
		return (NULL);
	fill_arr(str, &negative, &long_n, &pwr_tmp);
	return (str);
}
