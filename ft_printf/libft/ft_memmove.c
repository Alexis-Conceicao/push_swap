/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:56:32 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/26 10:32:58 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char			*d;
	const unsigned char		*s;
	size_t					i;

	i = 0;
	d = (unsigned char *)dest;
	s = (const unsigned char *) src;
	if (d < s && n)
		dest = ft_memcpy(d, s, n);
	else if (d > s && n)
	{
		i = n;
		while (i > 0)
		{
			i--;
			d[i] = s[i];
		}
	}
	return (dest);
}
/*
#include<stdio.h>
#include "libft.h"
int	main(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	if (argc == 3)
	{
		size_t	len = ft_strlen(argv[1]);
		printf("Source: %s, Destination: %s\n", argv[1], argv[2]);
		printf("Dest: %s", (char *)ft_memmove(argv[1], argv[2], len));
		return (0);
	}
	if (argc == 2)
	{
		printf("Source: %c, Destination: %c\n", argv[1][3],argv[1][2]);
		printf("Dest %s", (char *)ft_memmove(&argv[1][3], &argv[1][2], 3));
		return (0);
	}
	return 0;
} */
