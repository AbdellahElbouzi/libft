/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 10:41:20 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/11/01 22:37:07 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*dst;
	unsigned char	*ssrc;

	dst = (unsigned char *)dest;
	ssrc = (unsigned char *)src;
	if (dest <= src)
		ft_memcpy(dst, src, n);
	else
	{
		while (n > 0)
		{
			n--;
			dst[n] = ssrc[n];
		}
	}
	return (dest);
}
