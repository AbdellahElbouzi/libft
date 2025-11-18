/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelbouzi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 15:51:27 by aelbouzi          #+#    #+#             */
/*   Updated: 2025/11/01 22:49:31 by aelbouzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <fcntl.h>

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
}
/*int main()
{
	int fd;
	fd = open("test.txt", O_CREAT | O_APPEND | O_WRONLY, 0644);
	if (fd < 0)
	{
		printf ("file not open");
		return 1;
	}
	ft_putstr_fd("\nhello world", fd);
	close(fd);
}*/
