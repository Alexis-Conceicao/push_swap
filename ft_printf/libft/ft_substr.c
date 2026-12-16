/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 10:10:37 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:39:17 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*subs;
	unsigned int	i;

	i = 0;
	if (!s)
		return (NULL);
	if (len > ft_strlen(s))
		len = ft_strlen(s);
	subs = (char *)malloc(sizeof(char) * len + 1);
	if (!subs)
		return (NULL);
	while (len > 0 && ft_strlen(s) >= start)
	{
		subs[i++] = s[start++];
		len--;
	}
	subs[i] = '\0';
	return (subs);
}
/*
#include <stdio.h>

int	main(int argc, char **argv)
{
	if (argc != 2)
		return 0;
	char *result = ft_substr(argv[1], 2, 5);
	printf("\nString: %s, Start index of sub: 2, length : 5\n", argv[1]);
	printf("Substring: %s", result);
	free(result);
	return 0;
} */
