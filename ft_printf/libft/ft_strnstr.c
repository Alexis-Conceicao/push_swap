/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 12:08:01 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:38:14 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (!little[i])
	{
		return ((char *)&big[i]);
	}
	if (len == 0 || ft_strlen(little) > len)
	{
		return (NULL);
	}
	while (i < len && big[i])
	{
		j = 0;
		while (j < len && big[i + j] && little[j] && big[i + j] == little[j])
			j++;
		if (little[j] == '\0' && i + j <= len)
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
/*
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 0;
    printf("\nString: %s, substring: %s\n", argv[1], argv[2]);
    printf("Result: %s", ft_strnstr(argv[1], argv[2], 2));
    return 0;
} */
