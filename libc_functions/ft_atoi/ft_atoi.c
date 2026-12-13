/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anton <anton@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:10:57 by anton             #+#    #+#             */
/*   Updated: 2026/12/12 13:11:25 by anton            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	result;
	int	sign_used;

	i = 0;
	result = 0;
	sign = 1;
	sign_used = 0;
	while (nptr[i] == ' ' || (nptr[i] >= '\t' && nptr[i] <= '\r'))
		i++;
	while (nptr[i] != '\0')
	{
		if ((nptr[i] == '+' || nptr[i] == '-') && sign_used == 0)
		{
			sign_used = 1;
			if (nptr[i] == '-')
				sign = -1;
			i++;
			continue ;
		}
		else if (!(nptr[i] >= '0' && nptr[i] <= '9'))
			break ;
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * sign);
}
