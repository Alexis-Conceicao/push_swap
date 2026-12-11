/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 11:58:06 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/26 10:26:16 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*a;
	const unsigned char	*b;
	size_t				i;

	i = 0;
	a = (const unsigned char *)s1;
	b = (const unsigned char *)s2;
	while (i < n)
	{
		if (a[i] != b[i])
			return (a[i] - b[i]);
		i++;
	}
	return (0);
}
/*
#include "libft.h"
#include <stdio.h>
int main(int argc, char **argv)
{
    if (argc != 3)
        return (0);
    int i = ft_memcmp(argv[1], argv[2], ft_strlen(argv[1]));
    if (i == 0)
        printf("String src is equal to dest in all the bytes that src has");
    else
        printf("The strings differ in a character by %d", i);
    return (1);
} */
