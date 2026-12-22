/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malkaadi <malkaadi@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:03:14 by malkaadi          #+#    #+#             */
/*   Updated: 2026/12/16 23:02:03 by malkaadi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static void	atoi_res(const char *nptr, int *sign, int *signd, int *result)
{
	int	i;

	i = 0;
	while (nptr[i] == ' ' || (nptr[i] >= '\t' && nptr[i] <= '\r'))
		i++;
	while (nptr[i] != '\0')
	{
		if ((nptr[i] == '+' || nptr[i] == '-') && (*signd) == 0)
		{
			(*signd) = 1;
			if (nptr[i] == '-')
				(*sign) = -1;
			i++;
			continue ;
		}
		else if (!(nptr[i] >= '0' && nptr[i] <= '9'))
			break ;
		(*result) = (*result) * 10 + (nptr[i] - '0');
		i++;
	}
}

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	result;
	int	signd;

	result = 0;
	sign = 1;
	signd = 0;
	atoi_res(nptr, &sign, &signd, &result);
	return (result * sign);
}
