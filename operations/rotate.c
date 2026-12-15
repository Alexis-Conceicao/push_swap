/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:13:15 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/15 02:11:59 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack **stack)
{
	if (!*stack || !(*stack)->next)
		return ;
	*stack = (*stack)->next;
}

void	ra(t_stack **a)
{
	rotate(a);
	bench_count(OP_RA);
	write(1, "ra\n", 3);
}

void	rb(t_stack **b)
{
	rotate(b);
	bench_count(OP_RB);
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b)
{
	rotate(a);
	rotate(b);
	bench_count(OP_RR);
	write(1, "rr\n", 3);
}
