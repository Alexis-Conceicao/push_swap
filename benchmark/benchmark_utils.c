/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 02:20:59 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/15 02:21:17 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_put_percent(double disorder)
{
	long	hundredths;

	hundredths = (long)(disorder * 10000.0 + 0.5);
	ft_putnbr_fd(hundredths / 100, 2);
	ft_putchar_fd('.', 2);
	if (hundredths % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(hundredths % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	bench_put_strategy(double disorder, char flag)
{
	if (flag == 's')
		ft_putstr_fd("Simple / O(n²)\n", 2);
	else if (flag == 'm')
		ft_putstr_fd("Medium / O(n√n)\n", 2);
	else if (flag == 'c')
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (disorder < LOW_DISORDER)
		ft_putstr_fd("Adaptive / O(n²)\n", 2);
	else if (disorder < MID_DISORDER)
		ft_putstr_fd("Adaptive / O(n√n)\n", 2);
	else
		ft_putstr_fd("Adaptive / O(n log n)\n", 2);
}

void	bench_put_ops(int *counts, int from, int to)
{
	static char	*names[OP_COUNT] = {"sa", "sb", "ss", "pa", "pb", "ra", "rb",
			"rr", "rra", "rrb", "rrr"};

	ft_putstr_fd("[bench]", 2);
	while (from <= to)
	{
		ft_putstr_fd(" ", 2);
		ft_putstr_fd(names[from], 2);
		ft_putstr_fd(": ", 2);
		ft_putnbr_fd(counts[from], 2);
		from++;
	}
	ft_putchar_fd('\n', 2);
}
