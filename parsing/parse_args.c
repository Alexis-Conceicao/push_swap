/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:11:25 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/11 14:14:34 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-')
		i++;
	while (str[i])
	{
		if (!ft_isdigit(str[i++]))
			return (0);
	}
	return (1);
}

static int	check_duplicates(int *args)
{
	int	arg;
	int	i;
	int	j;

	i = 0;
	while (args[i])
	{
		j = 0;
		arg = args[i];
		while (args[j])
		{
			if (arg == args[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

char	parse_flag(char *str)
{
	if (!strncmp(str, "--", 2))
	{
		if (!ft_strncmp((str), "--simple", ft_strlen(str)))
			return ('s');
		else if (!ft_strncmp((str), "--medium", ft_strlen(str)))
			return ('m');
		else if (!ft_strncmp((str), "--complex", ft_strlen(str)))
			return ('c');
		else if (!ft_strncmp((str), "--adaptive", ft_strlen(str)))
			return ('a');
		else if (!ft_strncmp((str), "--bench", ft_strlen(str)))
			return ('b');
		}
	if ((str[0] >= '0' && str[0] <= '9') || (str[0] == '-' && str[1]))
		return ('a');
	return (0);
}

int	*parse_numbers(int len, char **arr)
{
	int	i;
	int	*args;

	i = 0;
	args = malloc(sizeof(int) * (len + 1));
	if (!args)
		return (0);
	while (arr[i])
	{
		if (valid_number(arr[i]))
		{
			args[i] = ft_atoi(arr[i]);
			i++;
		}
		else
		{
			free(args);
			return (0);
		}
	}
	args[i] = 0;
	if (!check_duplicates(args))
	{
		free(args);
		return (0);
	}
	return (args);
}

int	*parse(int len, char **arr, char *flag, int *has_bench)
{
	int	*args;

	*has_bench = 0;
	*flag = parse_flag((*arr)++);
	if (!*flag)
		return (0);
	else if ((*flag) == 'n')
		args = parse_numbers(len - 1, arr);
	else
		args = parse_numbers(len - 2, ++arr);
	if (!args)
		return (0);
	return (args);
}