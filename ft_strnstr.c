/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:12:24 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/11/01 22:42:11 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	start;

	if (little[0] == '\0')
		return ((char *)(big));
	i = 0;
	while (big[i] && i < len)
	{
		start = i;
		j = 0;
		while (little[j] && big[i] && little[j] == big[i] && i < len)
		{
			i++;
			j++;
		}
		if (little[j] == '\0')
		{
			return ((char *)&big[start]);
		}
		i = start + 1;
	}
	return (NULL);
}
