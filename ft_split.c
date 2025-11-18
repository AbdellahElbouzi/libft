/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:44:52 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/11/01 22:45:05 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	countword(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if ((i == 0 && s[i] != c) || (s[i] == c && s[i + 1] && s[i + 1] != c))
			count++;
		i++;
	}
	return (count);
}

static char	*wordbyword(char const *s, char c, int *pos)
{
	int		len;
	int		start;
	char	*str;

	len = 0;
	while (s[*pos] && s[*pos] == c)
		(*pos)++;
	start = *pos;
	while (s[*pos] && s[*pos] != c)
	{
		len++;
		(*pos)++;
	}
	while (s[*pos] && s[*pos] == c)
		(*pos)++;
	str = ft_substr(s, start, len);
	return (str);
}

static void	free_split(char **res, int i)
{
	while (i >= 0)
	{
		free(res[i]);
		i--;
	}
	free(res);
}

char	**ft_split(char const *s, char c)
{
	int		len;
	int		i;
	int		pos;
	char	**res;

	if (!s)
		return (NULL);
	len = countword(s, c);
	res = malloc((len + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	i = 0;
	pos = 0;
	while (i < len)
	{
		res[i] = wordbyword(s, c, &pos);
		if (!res[i])
		{
			free_split(res, i - 1);
			return (NULL);
		}
		i++;
	}
	res[len] = NULL;
	return (res);
}
