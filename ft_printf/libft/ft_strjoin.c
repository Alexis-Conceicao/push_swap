/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 12:09:37 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:36:51 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	l_s1;
	size_t	l_s2;
	char	*str;
	size_t	i;

	if (!s1 || !s2)
		return (NULL);
	l_s1 = ft_strlen(s1);
	l_s2 = ft_strlen(s2);
	i = 0;
	str = (char *)malloc(sizeof(char) * (l_s1 + l_s2 + 1));
	if (!str)
		return (NULL);
	while (i < l_s1)
	{
		str[i] = s1[i];
		i++;
	}
	while (i < l_s1 + l_s2)
	{
		str[i] = s2[i - l_s1];
		i++;
	}
	str[i] = '\0';
	return (str);
}
/*
#include <stdio.h>

int	main(int argc, char **argv)
{
	if (argc != 3)
		return 0;
	char *result = ft_strjoin(argv[1], argv[2]);
	printf("\n1st string: %s, 2nd string: %s\n", argv[1], argv[2]);
	printf("Result: %s", result);
	free(result);
	return 0;
} */
