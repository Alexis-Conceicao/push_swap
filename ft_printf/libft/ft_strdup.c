/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 12:40:04 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:36:26 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	n;
	size_t	i;

	i = 0;
	n = ft_strlen((char *)s);
	dup = (char *)malloc(sizeof(char) * n + 1);
	if (!dup)
		return (NULL);
	while (i <= n)
	{
		dup[i] = s[i];
		i++;
	}
	return (dup);
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
	if (argc != 2)
		return 0;
	char *result = ft_strdup(argv[1]);
	printf("\nOld string: %s\nNew string: %s", argv[1], result);
	free(result);
	return 0;
} */
