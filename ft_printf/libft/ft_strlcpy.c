/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 10:15:44 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:37:29 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	i = 0;
	len = ft_strlen(src);
	if (size)
	{
		while (i < size - 1 && src[i])
		{
			dst[i] = src[i];
			i++;
		}
		dst[i] = '\0';
	}
	return (len);
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
    if (argc != 3)
        return 0;
    printf("\nSource: %s\nDestination: %s\n", argv[2], argv[1]);
    size_t len = ft_strlcpy(argv[1], argv[2], ft_strlen(argv[2]));
    printf("Destination: %s and lenght of src: %d", argv[1], (int)len);
    return 0;
} */
