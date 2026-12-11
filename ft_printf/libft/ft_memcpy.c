/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:03:33 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/27 09:40:44 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
/*
#include <stdio.h>
int main() {
    char *str1 = NULL;
    char *str2 = NULL;

    // Copies contents of str1 to str2
    memcpy(str1, str2, 0);
	printf("str2 after memcpy:");
    printf("%s\n",str2);
	ft_memcpy(str1, str2, 0);
    printf("str2 after memcpy:");
    printf("%s",str2);

    return 0;
} */
