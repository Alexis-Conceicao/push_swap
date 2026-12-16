/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:21:50 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/26 10:25:57 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*src;
	size_t			i;

	src = (unsigned char *)s;
	i = 0;
	while (i < n)
		src[i++] = c;
	return (s);
}
/*
#include "libft.h"
#include <stdio.h>
int main(int argc, char **argv)
{
	if (argc != 3)
		return (0);
	size_t	len = ft_strlen(argv[1]);
	printf("String: %s, ", argv[1])
	printf("Byte to insert: %d(%c)\n", argv[2][0], argv[2][0]);
	printf("New string: %s", (char *)ft_memset(argv[1], argv[2][0], len));
	return (0);
} */
