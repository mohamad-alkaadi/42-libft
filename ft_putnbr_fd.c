/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:51:51 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/18 15:04:40 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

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

void	ft_putnbr_fd(int n, int fd)
{
	long	long_n;
	long	pwr_tmp;
	char	c;
	int		pwr;

	pwr = 0;
	long_n = n;
	pwr_tmp = 1;
	if (long_n < 0)
	{
		write(fd, "-", 1);
		long_n = -long_n;
	}
	get_pwr(&long_n, &pwr_tmp, &pwr);
	while (pwr_tmp > 1)
	{
		c = ((long_n % (pwr_tmp)) / (((pwr_tmp) / 10))) + '0';
		write(fd, &c, 1);
		pwr_tmp = (pwr_tmp / 10);
	}
}
