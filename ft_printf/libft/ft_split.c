/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 12:15:51 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/19 11:57:36 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_arr(char **arr, size_t j)
{
	unsigned int	i;

	i = 0;
	while (i <= j)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static char	**check_substrs(char **arr, size_t j)
{
	unsigned int	i;

	i = 0;
	while (i < j)
	{
		if (!arr[i])
		{
			free_arr(arr, j);
			return (NULL);
		}
		i++;
	}
	return (arr);
}

static size_t	count_parts(const char *s, char c)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static char	**fill_arr(char **arr, const char *s, char c)
{
	size_t	start;
	size_t	i;
	size_t	j;

	i = 0;
	start = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] == c && s[start] != c)
		{
			arr[j++] = ft_substr(s, start, (i - start));
			start = i;
		}
		if (s[start] == c)
			start++;
		i++;
		if (!s[i] && s[i - 1] != c)
			arr[j++] = ft_substr(s, start, (i - start));
	}
	arr[j] = NULL;
	return (check_substrs(arr, j));
}

char	**ft_split(char const *s, char c)
{
	char	**arr;

	if (!s)
		return (NULL);
	arr = (char **)malloc(sizeof(char *) * (count_parts(s, c) + 1));
	if (!arr)
		return (NULL);
	arr = fill_arr(arr, s, c);
	return (arr);
}
/* #include <stdio.h>

int	main(int argc, char **argv)
{
	int i = 0;
	if (argc != 3)
		return (0);
	char	**result = ft_split(argv[1], argv[2][0]);
	printf("\nString: \'%s\', Split with: \'%c\'\n", argv[1], argv[2][0]);
	printf("Result: \n");
	while (result[i] != NULL)
	{
		printf("\'%s\'\n", result[i]);
		i++;
	}
	i = 0;
	while (result[i] != NULL)
	{
		free(result[i]);
		i++;
	}
	printf("%d\n", i);
	free(result);
	printf("\n");
	return (0);
} */
