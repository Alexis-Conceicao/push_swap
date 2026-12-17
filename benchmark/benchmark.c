/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:57:25 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/15 02:05:28 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*bench_counters(void)
{
	static int	counts[OP_COUNT];

	return (counts);
}

void	bench_count(t_op op)
{
	bench_counters()[op]++;
}

void	bench_print(double disorder, char flag)
{
	int	*counts;
	int	total;
	int	i;

	counts = bench_counters();
	total = 0;
	i = 0;
	while (i < OP_COUNT)
		total += counts[i++];
	ft_putstr_fd("[bench] disorder: ", 2);
	bench_put_percent(disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	bench_put_strategy(disorder, flag);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putchar_fd('\n', 2);
	bench_put_ops(counts, OP_SA, OP_PB);
	bench_put_ops(counts, OP_RA, OP_RRR);
}
