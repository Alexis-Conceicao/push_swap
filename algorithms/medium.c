/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:57:00 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/17 12:31:02 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	chunk_size(int n)
{
	int	root;
	int	chunks;

	root = 0;
	while ((root + 1) * (root + 1) <= n)
		root++;
	chunks = root * CHUNK_NUM / CHUNK_DEN;
	if (chunks < 1)
		chunks = 1;
	return (n / chunks);
}

static int	push_one(t_stack **a, t_stack **b, int bound, int mid)
{
	int	pos;

	pos = nearest_hit(*a, bound, stack_len(*a));
	if (pos < 0)
		return (0);
	rotate_to_top(a, 'a', pos);
	pb(a, b);
	if ((*b)->content < mid && (*b)->next != *b)
		rb(b);
	return (1);
}

static void	push_chunks(t_stack **a, t_stack **b, int *sorted, int n)
{
	int	size;
	int	base;
	int	limit;

	size = chunk_size(n);
	base = 0;
	while (*a)
	{
		limit = base + size;
		if (limit > n || n - limit < size)
			limit = n;
		if (!push_one(a, b, sorted[limit - 1], sorted[(base + limit) / 2]))
			base = limit;
	}
}

static void	pull_back(t_stack **a, t_stack **b)
{
	while (*b)
	{
		rotate_to_top(b, 'b', max_pos(*b));
		pa(a, b);
	}
}

void	medium_sort(t_stack **a, t_stack **b)
{
	int	*sorted;
	int	n;

	n = stack_len(*a);
	if (n < 2 || compute_disorder(*a) == 0.0)
		return ;
	sorted = sorted_copy(*a, n);
	if (!sorted)
		return (simple_sort(a, b));
	push_chunks(a, b, sorted, n);
	free(sorted);
	pull_back(a, b);
}
