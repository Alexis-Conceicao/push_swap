/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:13:27 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/15 02:12:11 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack **stack)
{
	if (!*stack || !(*stack)->prev)
		return ;
	*stack = (*stack)->prev;
}

void	rra(t_stack **a)
{
	reverse_rotate(a);
	bench_count(OP_RRA);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b)
{
	reverse_rotate(b);
	bench_count(OP_RRB);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	bench_count(OP_RRR);
	write(1, "rrr\n", 4);
}
