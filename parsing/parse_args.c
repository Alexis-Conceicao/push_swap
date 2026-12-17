/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:11:25 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/17 20:48:13 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parse_strategy(char ***argv, char *strategy, int *has_bench)
{
	if (!ft_strncmp(**argv, "--bench", 8))
	{
		*has_bench = 1;
		(*argv)++;
	}
	if (!*argv || !**argv)
		return ;
	if (!ft_strncmp((**argv), "--simple", 9))
		*strategy = 's';
	else if (!ft_strncmp((**argv), "--medium", 9))
		*strategy = 'm';
	else if (!ft_strncmp((**argv), "--complex", 10))
		*strategy = 'c';
	else if (!ft_strncmp((**argv), "--adaptive", 11))
		*strategy = 'a';
	if (*strategy != 0)
		(*argv)++;
	else
		*strategy = 'a';
}

int	*parse_argument(char *str, int *parsed_arr)
{
	int		i;
	char	**temp;

	i = 0;
	temp = ft_split(str, ' ');
	if (!temp)
		return (NULL);
	while (temp[i])
	{
		if (!valid_number(temp[i]))
		{
			free_split(temp);
			return (NULL);
		}
		*parsed_arr++ = ft_atoi(temp[i]);
		free(temp[i]);
		i++;
	}
	free(temp);
	return (parsed_arr);
}

int	*parse_arguments(char **argv, int counter)
{
	int	*numbers;
	int	*cursor;

	numbers = malloc(sizeof(int) * (counter + 1));
	if (!numbers)
		return (NULL);
	cursor = numbers;
	while (*argv)
	{
		cursor = parse_argument(*argv++, cursor);
			if (!cursor)
			{
				free(numbers);
				return (NULL);
			}
	}
	cursor = NULL;
	return (numbers);
}

int	*parse_input(char **argv, char *strategy, int *has_bench, int *counter)
{
	int	*numbers;

	parse_strategy(&argv, strategy, has_bench);
	(*counter) = count(argv);
	if ((*counter) == 0)
		return (NULL);
	numbers = parse_arguments(argv, (*counter));
	if (!numbers)
		return (NULL);
	if (!check_duplicates(numbers, (*counter)))
	{
		free(numbers);
		return (NULL);
	}
	return (numbers);
}
