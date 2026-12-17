/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:57:17 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/17 12:30:34 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_stack *a)
{
	t_stack	*node;

	if (!a)
		return (1);
	node = a;
	while (node->next && node->next != a)
	{
		if (node->content > node->next->content)
			return (0);
		node = node->next;
	}
	return (1);
}

static int	min_pos(t_stack *a, int len)
{
	t_stack	*node;
	int		min;
	int		pos;
	int		i;

	node = a;
	min = a->content;
	pos = 0;
	i = 0;
	while (i < len)
	{
		if (node->content < min)
		{
			min = node->content;
			pos = i;
		}
		node = node->next;
		i++;
	}
	return (pos);
}

static void	bring_to_top(t_stack **a, int pos, int len)
{
	if (pos <= len / 2)
	{
		while (pos > 0)
		{
			ra(a);
			pos--;
		}
	}
	else
	{
		while (pos < len)
		{
			rra(a);
			pos++;
		}
	}
}

void	simple_sort(t_stack **a, t_stack **b)
{
	if (stack_len(*a) == 2 && !is_sorted(*a))
	{
		sa(a);
		return ;
	}
	while (!is_sorted(*a))
	{
		bring_to_top(a, min_pos(*a, stack_len(*a)), stack_len(*a));
		pb(a, b);
	}
	while (*b)
		pa(a, b);
}
