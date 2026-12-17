/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 11:50:08 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/26 10:26:23 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*src;
	size_t			i;

	src = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (src[i] == (unsigned char)c)
			return (&src[i]);
		i++;
	}
	return (NULL);
}
/*
#include "libft.h"
#include <stdio.h>
int main (int argc, char **argv)
{
    size_t i = 0;
    if ( argc != 3)
        return (0);
    char *ptr = ft_memchr(argv[1], argv[2][0], 5);
    if (ptr == NULL)
        printf("there's no characters matching");
    else
        while (ptr != &argv[1][i] && argv[1][i])
        {
            i++;
            if (ptr == &argv[1][i])
                printf("Found 1st %c, in %s\nIn pos %d", *ptr, argv[1], (int)i);
        }
    return (1);
} */
