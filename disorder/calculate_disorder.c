/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:57:30 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/15 02:08:45 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_len(t_stack *a)
{
	t_stack	*node;
	int		len;

	if (!a)
		return (0);
	len = 1;
	node = a->next;
	while (node && node != a)
	{
		len++;
		node = node->next;
	}
	return (len);
}

static int	smaller_after(t_stack *node, int steps)
{
	t_stack	*other;
	int		count;

	count = 0;
	other = node->next;
	while (steps > 0)
	{
		if (node->content > other->content)
			count++;
		other = other->next;
		steps--;
	}
	return (count);
}

double	calculate_disorder(t_stack *a)
{
	t_stack	*node;
	long	mistakes;
	long	pairs;
	int		len;
	int		i;

	len = stack_len(a);
	if (len < 2)
		return (0.0);
	mistakes = 0;
	node = a;
	i = len - 1;
	while (i > 0)
	{
		mistakes += smaller_after(node, i);
		node = node->next;
		i--;
	}
	pairs = (long)len * (len - 1) / 2;
	return ((double)mistakes / (double)pairs);
}
