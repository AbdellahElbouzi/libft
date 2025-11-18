/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 17:27:18 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/10/26 22:34:36 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	ssrc;
	size_t	sdst;
	size_t	i;
	size_t	j;

	ssrc = ft_strlen(src);
	if (size == 0)
		return (ssrc);
	sdst = ft_strlen(dst);
	if (size <= sdst)
		return (ssrc + size);
	i = 0;
	j = sdst;
	while (src[i] && j < size - 1)
	{
		dst[j] = src[i];
		i++;
		j++;
	}
	dst[j] = '\0';
	return (sdst + ssrc);
}
