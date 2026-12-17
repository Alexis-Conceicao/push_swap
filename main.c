/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:11:02 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/17 20:48:08 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	solve(char strategy, t_stack **a, t_stack **b, double disorder)
{
	if ((*a)->next == NULL)
		return ;
	if ((*a)->next->next == (*a))
		sort_two(a);
	else if (strategy == 's')
		simple_sort(a, b);
	else if (strategy == 'm')
		medium_sort(a, b);
	else if (strategy == 'c')
		complex_sort(a, b);
	else if (strategy == 'a')
		adaptive(a, b, disorder);
}

static int	init_stacks(t_stack **a, t_stack **b, int *parsed_args, int counter)
{
	stack_init(a, parsed_args, counter);
	if (!a)
		return (0);
	(*b) = new_stack(0);
	if (!(*b))
	{
		stack_end(a);
		return (0);
	}
	return (1);
}

static void	run_sort(t_stack **a, t_stack **b, char strategy, int has_bench)
{
	double	disorder;

	disorder = compute_disorder((*a));
	solve(strategy, a, b, disorder);
	if (has_bench)
		bench_print(disorder, strategy);
}

static void	cleanup(t_stack **a, int *parsed_args)
{
	stack_end(a);
	free(parsed_args);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	char	strategy;
	int		*parsed_args;
	int		has_bench;
	int		counter;

	if (argc < 2)
		return (0);
	strategy = 0;
	has_bench = 0;
	a = NULL;
	b = NULL;
	parsed_args = parse_input(++argv, &strategy, &has_bench, &counter);
	if (!parsed_args || !init_stacks(&a, &b, parsed_args, counter))
	{
		ft_putstr_fd("Error\n", 2);
		cleanup(&a, parsed_args);
		return (0);
	}
	run_sort(&a, &b, strategy, has_bench);
	cleanup(&a, parsed_args);
}
