/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 11:29:46 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:37:58 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*u1;
	unsigned char	*u2;

	i = 0;
	u1 = (unsigned char *)s1;
	u2 = (unsigned char *)s2;
	while (i < n && (u1[i] || u2[i]))
	{
		if (u1[i] != u2[i])
		{
			return (u1[i] - u2[i]);
		}
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
    if (argc != 3)
        return 0;
    printf("Strings: \'%s\' and \'%s\'\n", argv[1], argv[2]);
    printf("Difference: %d", ft_strncmp(argv[1], argv[2], ft_strlen(argv[1])));
    return 0;
} */
