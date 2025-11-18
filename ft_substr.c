/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 18:34:28 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/11/01 22:43:06 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sbstr;
	size_t	i;
	size_t	slen;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	if (start >= slen)
		return (ft_strdup(""));
	if (len > slen - start)
		len = slen - start;
	sbstr = malloc((len + 1) * sizeof(char));
	if (!sbstr)
		return (NULL);
	i = 0;
	while (i < len && s[start])
	{
		sbstr[i] = s[start];
		start++;
		i++;
	}
	sbstr[i] = '\0';
	return (sbstr);
}
