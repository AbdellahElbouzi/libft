/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 12:10:55 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/11/01 22:54:41 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	get_len(long int n)
{
	int	count;

	if (n == 0)
		return (1);
	count = 0;
	if (n < 0)
		count++;
	while (n != 0)
	{
		count++;
		n /= 10;
	}
	return (count);
}

static void	fullstr(char *str, long int n, int *i)
{
	if (n > 9)
	{
		fullstr(str, (n) / 10, i);
		fullstr(str, (n) % 10, i);
	}
	else
		str[(*i)++] = n + 48;
}

char	*ft_itoa(int n)
{
	int			len;
	int			i;
	long int	nb;
	char		*str;

	nb = (long)n;
	len = get_len(nb);
	str = malloc((len + 1));
	if (!str)
		return (NULL);
	i = 0;
	if (nb < 0)
	{
		str[i] = '-';
		nb = -nb;
		i++;
	}
	fullstr(str, nb, &i);
	str[i] = '\0';
	return (str);
}
