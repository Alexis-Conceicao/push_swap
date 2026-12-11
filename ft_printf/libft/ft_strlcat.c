/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 10:33:02 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:37:14 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_length(char *dst, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size && dst[i] != '\0')
		i++;
	return (i);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	d_len;

	i = 0;
	j = 0;
	if (size == 0)
		return (ft_strlen(src));
	d_len = ft_length(dst, size);
	if (d_len == size)
		return (size + ft_strlen(src));
	if (ft_strlen(src) == 0)
		return (d_len);
	while (i < size - 1 && src[j])
	{
		if (i >= d_len)
		{
			dst[i] = src[j];
			j++;
		}
		i++;
	}
	dst[i] = '\0';
	return (ft_strlen(src) + d_len);
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
    if (argc != 3)
        return 0;
    printf("\nSource: %s\nDestination: %s\n", argv[2], argv[1]);
    size_t len = ft_strlcat(argv[1], argv[2], ft_strlen(argv[1]));
    printf("Destination: %s and lenght of src: %d", argv[1], (int)len);
    return 0;
} */
