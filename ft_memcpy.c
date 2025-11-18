/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 21:21:12 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/11/01 22:37:31 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*dst;
	unsigned char	*ssrc;
	size_t			i;

	dst = (unsigned char *)dest;
	ssrc = (unsigned char *)src;
	i = 0;
	while (i < n)
	{
		dst[i] = ssrc[i];
		i++;
	}
	return (dest);
}
