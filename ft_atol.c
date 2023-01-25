/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nskiba <nskiba@student.42anougleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/12/11 20:22:12 by nskiba            #+#    #+#             */
/*   Updated: 2022/12/12 16:01:39 by nskiba           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

long	ft_atol(const char *nptr)
{
	long	nb;
	int		i;
	int		neg;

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
	if (neg > 0)
		nb *= -1;
	return (nb);
}
