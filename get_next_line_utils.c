/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nskiba <nskiba@student.42angouleme.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/10/16 14:59:32 by nskiba            #+#    #+#             */
/*   Updated: 2022/10/20 02:40:01 by nskiba           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_get_strchr(char *s, int c)
{
	unsigned int		i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c)
			return (s);
		i++;
	}
	return (NULL);
}

static char	*ft_setstr(char *str)
{
	if (!str)
	{
		str = ft_calloc(1, 1);
		str[0] = 0;
	}
	if (!str)
		return (NULL);
	return (str);
}

char	*ft_get_strjoin(char *s1, char *s2)
{
	int		sizetotal;
	char	*res;
	int		i;
	int		j;

	i = 0;
	sizetotal = ft_strlen(s1) + ft_strlen(s2);
	res = malloc(sizeof(char) * (sizetotal + 1));
	s1 = ft_setstr(s1);
	if (!res || !s1 || !s2)
		return (NULL);
	while (s1[i] != 0)
	{
		res[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j] != 0)
	{
		res[i + j] = s2[j];
		j++;
	}
	res[sizetotal] = 0;
	free(s1);
	return (res);
}
