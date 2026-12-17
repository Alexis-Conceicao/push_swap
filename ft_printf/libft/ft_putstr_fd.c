/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 13:24:30 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/13 19:08:33 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	size_t	len;

	if (s == NULL)
	{
		return ;
	}
	else
	{
		len = ft_strlen(s);
		write(fd, s, len);
	}
}

/* int	main(int argc, char **argv)
{
	if (argc != 2)
		return (0);
	ft_putstr_fd(argv[1], 1);
	return (0);
} */
