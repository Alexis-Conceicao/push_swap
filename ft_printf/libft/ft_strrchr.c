/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 11:16:03 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/24 13:39:17 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	char	c1;

	c1 = (char)c;
	i = ft_strlen(s);
	if (c1 == '\0')
		return ((char *)&s[i]);
	while (i > 0)
	{
		if (c1 == s[i])
			return ((char *)&s[i]);
		i--;
	}
	if (c1 == s[i])
		return ((char *)&s[i]);
	return (NULL);
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
    if (argc != 3)
        return 0;
    printf("String: %s, character: %c\n", argv[1], (char)argv[2][0]);
    printf("Result: %s", ft_strrchr(argv[1], argv[2][0]));
    return 0;
} */
