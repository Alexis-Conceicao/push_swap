/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:55:03 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:37:45 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t			len;
	char			*result;
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	result = (char *)malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	while (i < (unsigned int)len)
	{
		result[i] = f(i, s[i]);
		i++;
	}
	result[i] = '\0';
	return (result);
}

/*#include <stdio.h>

char f(unsigned int i, char c)
{
	i = 0;
	return (ft_toupper(c));
}

int	main(int argc, char ** argv)
{
	if (argc != 2)
		return (0);
	char	*result = ft_strmapi(argv[1], f);
	printf("\nString: \'%s\'\n", argv[1]);
	printf("Result: \'%s\'\n", result);
	free(result);
	return (0);
} */
