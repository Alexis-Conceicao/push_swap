/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 13:33:56 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/24 13:38:48 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static unsigned int	ft_start(const char *s1, const char *set)
{
	unsigned int	i;

	i = 0;
	while (s1[i] && ft_strchr(set, s1[i]) != NULL)
		i++;
	return (i);
}

static unsigned int	ft_end(const char *s1, const char *set)
{
	unsigned int	i;

	i = ft_strlen(s1);
	while (i > 0 && ft_strchr(set, s1[i]) != NULL)
		i--;
	return (++i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char			*str;
	unsigned int	start;
	unsigned int	end;
	size_t			len;

	if (!s1 || !set)
		return (NULL);
	start = ft_start(s1, set);
	end = ft_end(s1, set);
	if (end < start)
		len = 0;
	else
		len = (size_t)(end - start);
	str = ft_substr(s1, start, len);
	return (str);
}
/* #include <stdio.h>

int	main(int argc, char **argv)
{
	if (argc != 3)
		return (0);
	char *tmp = ft_strtrim(argv[1], argv[2]);
	printf("\nString: \'%s\', Charac set: \'%s\'\n", argv[1], argv[2]);
	printf("Result: \'%s\'\n", tmp);
	free(tmp);
	return (0);
} */
