/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:58:11 by marvin            #+#    #+#             */
/*   Updated: 2026/12/16 17:58:11 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	valid_number(char *str)
{
	int	    i;
    long    result;
    int     sign;

	i = 0;
    result = 0;
    sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
        sign = -sign;
        i++;
    }	
	while (str[i])
	{
		if (!ft_isdigit(str[i++]))
			return (0);
        result = result * 10 + (str[i] - '0');
	}
    result = result * sign;
    if (result > INT_MAX || result < INT_MIN)
        return (0);
	return (1);
}

int	check_duplicates(int *args, int counter)
{
	int	arg;
	int	i;
	int	j;

	i = 0;
	while (i < counter)
	{
		j = 0;
		arg = args[i];
		while (j < counter)
		{
			if (arg == args[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	count(char **arr)
{
	int		i;
	int		j;
	int		count;
	char	**temp;

	count = 0;
	i = 0;
    if (!arr)
        return (count);
	while (arr[i])
	{
		j = 0,
		temp = ft_split(arr[i], ' ');
		if (!temp)
			return (count);
		while (temp[j] != NULL)
		{
			count++;
			free(temp[j]);
			j++;
		}
		i++;
	}
	free(temp);
	return (count);
}

void    free_split(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
		free(arr[i++]);
	free(arr);
}