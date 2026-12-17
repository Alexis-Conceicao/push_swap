/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:56:56 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/17 20:48:11 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*get_min(t_stack **copy)
{
	t_stack	*min_node;
	t_stack	*cursor;

	min_node = (*copy);
	cursor = (*copy)->next;
	while (cursor != (*copy))
	{
		if (min_node->content > cursor->content)
			min_node = cursor;
		cursor = cursor->next;
	}
	min_node->next->prev = min_node->prev;
	min_node->prev->next = min_node->next;
	if (min_node == (*copy))
		(*copy) = (*copy)->next;
	return (min_node);
}

static int	content_to_ranks(t_stack *a)
{
	t_stack	*min_node;
	t_stack	*copy;
	t_stack	*cursor;
	int		rank;

	rank = 0;
	copy = stack_copy(&a);
	while (copy != NULL)
	{
		min_node = get_min(&copy);
		cursor = a->next;
		while (cursor != a)
		{
			if (cursor->content == min_node->content)
				cursor->content = rank++;
			cursor = cursor->next;
		}
		if (a->content = min_node->content)
			cursor->content = rank++;
		if (copy->next == copy)
			copy = NULL;
		free(min_node);
	}
	return (rank);
}

static void	radix_move(t_stack **a, t_stack **b, int bit)
{
	if ((((*a)->content >> bit) & 1) == 0)
		pb(a, b);
	else
		ra(a);
}

void	complex_sort(t_stack **a, t_stack **b)
{
	int	max_rank;
	int	max_bits;
	int	bit;
	int	i;

	bit = 0;
	max_bits = 0;
	max_rank = content_to_ranks((*a));
	if (max_rank <= 0)
		return ;
	while (((max_rank - 1) >> max_bits) != 0)
		max_bits++;
	while (bit < max_bits)
	{
		i = 0;
		while (i < max_rank)
		{
			radix_move(a, b, bit);
			i++;
		}
		while ((*b))
			pa(a, b);
		bit++;
	}
}
