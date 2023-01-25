/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nskiba <nskiba@student.42anougleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/03 23:51:29 by nskiba            #+#    #+#             */
/*   Updated: 2022/12/12 15:34:32 by nskiba           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	long		nb;
	int			i;
	int			neg;

	i = 0;
	nb = 0;
	neg = 0;
	while (nptr[i] != '\0' && ft_wspace(nptr[i]) == 1)
		i++;
	if (nptr[i] != '\0' && nptr[i] == '-')
		neg++;
	while (nptr[i] != '\0' && (nptr[i] == '-' || nptr[i] == '+'))
		i++;
	while (nptr[i] != '\0' && ft_wspace(nptr[i]) != 1)
	{
		nb *= 10;
		nb += nptr[i] - '0';
		i++;
	}
	if (nb > INT_MAX || nb < INT_MIN)
		return (-1);
	if (neg > 0)
		nb *= -1;
	return ((int) nb);
}
