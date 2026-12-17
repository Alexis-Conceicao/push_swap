/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:12:59 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/17 12:28:49 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

static void	swap_top(t_stack **stack)
{
	if (!*stack || !(*stack)->next || (*stack)->next == *stack)
		return ;
	swap(&(*stack)->content, &(*stack)->next->content);
}

void	sa(t_stack **a)
{
	swap_top(a);
	bench_count(OP_SA);
	write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	swap_top(b);
	bench_count(OP_SB);
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	swap_top(a);
	swap_top(b);
	bench_count(OP_SS);
	write(1, "ss\n", 3);
}
