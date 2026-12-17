/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 11:08:13 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/24 13:35:04 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	char	c1;

	c1 = (char)c;
	while (*s)
	{
		if (*s == c1)
			return ((char *)s);
		s++;
	}
	if (c1 == '\0')
		return ((char *)s);
	return (NULL);
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
    int i = 0;
    if (argc != 3)
        return 0;
    char *ptr = ft_strchr(argv[1], argv[2][0]);
    if (ptr == NULL)
        printf("Character: %c not found in: %s", argv[2][0], argv[1]);
    else
        while (argv[1][i] != *ptr)
        {
            i++;
            if (argv[1][i] == *ptr)
                printf("Character: %c\nFound in pos: %d\n", argv[2][0], i);
				printf("String: %s", argv[1]);
        }
    return (0);
} */
