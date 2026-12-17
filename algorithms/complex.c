/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:56:56 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/17 12:44:56 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	content_to_ranks(t_stack *a)
{
	t_stack	*min_node;
	t_stack	*copy;
	t_stack	*cursor;
	int		rank;

	rank = 0;
	copy = stack_copy(&a);
	while (copy != NULL)
	{
		min_node = copy;
		cursor = copy->next;
		while (cursor != copy)
		{
			if (min_node->content > cursor->content)
				min_node = cursor;
			cursor = cursor->next;
		}
		min_node->next->prev = min_node->prev;
		min_node->prev->next = min_node->next;
		if (min_node == copy)
			copy = copy->next;
		cursor = a->next;
		while (cursor != a)
		{
			if (cursor->content == min_node->content)
				cursor->content = rank++;
			cursor = cursor->next;
		}
		cursor->content = rank++;
		free(min_node);
		if (copy->next == copy)
			copy = NULL;
	}
	free(copy);
}
