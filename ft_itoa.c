/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayteyssi <ayteyssi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 11:05:55 by ayteyssi          #+#    #+#             */
/*   Updated: 2025/12/01 18:10:52 by ayteyssi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	intlen(int nb)
{
	int			i;
	long int	nbr;

	i = 1;
	nbr = nb;
	if (nbr < 0)
	{
		i++;
		nbr *= -1;
	}
	while (nbr > 9)
	{
		nbr /= 10;
		i++;
	}
	return (i);
}

static char	*reverse_str(char *str)
{
	int		i;
	int		j;
	char	temp;

	i = 0;
	if (str[i] == '-')
		i++;
	j = ft_strlen(str) - 1;
	while (i < j)
	{
		temp = str[i];
		str[i] = str[j];
		str[j] = temp;
		i++;
		j--;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char			*result;
	int				i;
	long int		nbr;

	result = malloc(sizeof(char) * (intlen(n) + 1));
	if (result == NULL)
		return (NULL);
	nbr = n;
	i = 0;
	if (nbr < 0)
	{
		result[i] = '-';
		i++;
		nbr *= -1;
	}
	while (nbr > 9)
	{
		result[i] = nbr % 10 + '0';
		i++;
		nbr /= 10;
	}
	result[i] = nbr + '0';
	result[i + 1] = 0;
	return (reverse_str(result));
}
