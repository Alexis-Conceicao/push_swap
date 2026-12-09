/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:11:02 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/09 14:26:48 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	char	flag;
	int		*parsed_args;
	int		has_bench;

	flag = 0;
	has_bench = 0;
	parsed_args = parse(argc - 1, ++argv, &flag, &has_bench);
	stack_init(&a, parsed_args);
	b = new_stack(0);
	if (!b || !a)
	{
		free_all();
		return (0);
	}

}
