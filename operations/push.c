/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:13:07 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/15 02:12:24 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	detach(t_stack **src, t_stack *node)
{
	t_stack	*last;

	if (!node->next || node->next == node)
	{
		*src = NULL;
		return ;
	}
	last = node->prev;
	*src = node->next;
	(*src)->prev = last;
	last->next = *src;
}

static void	attach(t_stack **dst, t_stack *node)
{
	t_stack	*last;

	if (!*dst)
	{
		node->next = node;
		node->prev = node;
		*dst = node;
		return ;
	}
	last = (*dst)->prev;
	if (!last)
		last = *dst;
	node->next = *dst;
	node->prev = last;
	last->next = node;
	(*dst)->prev = node;
	*dst = node;
}

static void	push(t_stack **src, t_stack **dst)
{
	t_stack	*node;

	if (!*src)
		return ;
	node = *src;
	detach(src, node);
	attach(dst, node);
}

void	pa(t_stack **a, t_stack **b)
{
	push(b, a);
	bench_count(OP_PA);
	write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b)
{
	push(a, b);
	bench_count(OP_PB);
	write(1, "pb\n", 3);
}
