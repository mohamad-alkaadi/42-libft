/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 00:24:59 by anton             #+#    #+#             */
/*   Updated: 2026/12/14 00:44:49 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	get_pwr(long *long_n, long *pwr_tmp, int *pwr)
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
