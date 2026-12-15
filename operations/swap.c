/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:12:59 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/15 02:10:36 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **stack)
{
	int	tmp;

	if (!*stack || !(*stack)->next || (*stack)->next == *stack)
		return ;
	tmp = (*stack)->content;
	(*stack)->content = (*stack)->next->content;
	(*stack)->next->content = tmp;
}

void	sa(t_stack **a)
{
	swap(a);
	bench_count(OP_SA);
	write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	swap(b);
	bench_count(OP_SB);
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	swap(a);
	swap(b);
	bench_count(OP_SS);
	write(1, "ss\n", 3);
}
