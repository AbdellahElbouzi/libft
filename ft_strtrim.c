/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 09:34:54 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/11/01 22:44:42 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_exist(const char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static const char	*ft_strtrim1(char const *s1, char const *set)
{
	size_t	i;

	i = 0;
	while (s1[i] && is_exist(s1[i], set))
		i++;
	return (&s1[i]);
}

static int	countlett(const char *str, char const *set)
{
	int		count;
	size_t	len;

	count = 0;
	len = ft_strlen(str);
	while (len > 0)
	{
		if (is_exist(str[len - 1], set))
			count++;
		else
			break ;
		len--;
	}
	return (count);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t			i;
	size_t			end;
	char			*str;
	const char		*ss1;

	if (!s1 || !set)
		return (NULL);
	ss1 = ft_strtrim1(s1, set);
	end = ft_strlen(ss1) - countlett(ss1, set);
	str = malloc((end + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (i < end)
	{
		str[i] = ss1[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
