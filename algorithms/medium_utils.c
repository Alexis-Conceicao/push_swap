/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:13:00 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/17 12:13:01 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_ints(int *v, int n)
{
	int	i;
	int	j;
	int	key;

	i = 1;
	while (i < n)
	{
		key = v[i];
		j = i - 1;
		while (j >= 0 && v[j] > key)
		{
			v[j + 1] = v[j];
			j--;
		}
		v[j + 1] = key;
		i++;
	}
}

int	*sorted_copy(t_stack *a, int len)
{
	int		*values;
	int		i;
	t_stack	*node;

	values = malloc(sizeof(int) * len);
	if (!values)
		return (NULL);
	node = a;
	i = 0;
	while (i < len)
	{
		values[i++] = node->content;
		node = node->next;
	}
	sort_ints(values, len);
	return (values);
}

void	rotate_to_top(t_stack **stack, char id, int pos)
{
	int	len;

	len = stack_len(*stack);
	while (pos > 0 && pos <= len / 2)
	{
		if (id == 'a')
			ra(stack);
		else
			rb(stack);
		pos--;
	}
	while (pos > len / 2 && pos < len)
	{
		if (id == 'a')
			rra(stack);
		else
			rrb(stack);
		pos++;
	}
}

int	max_pos(t_stack *stack)
{
	t_stack	*node;
	int		max;
	int		pos;
	int		i;
	int		len;

	len = stack_len(stack);
	node = stack;
	max = stack->content;
	pos = 0;
	i = 0;
	while (i < len)
	{
		if (node->content > max)
		{
			max = node->content;
			pos = i;
		}
		node = node->next;
		i++;
	}
	return (pos);
}

int	nearest_hit(t_stack *a, int bound, int len)
{
	t_stack	*node;
	int		i;
	int		first;
	int		last;

	node = a;
	i = 0;
	first = -1;
	last = -1;
	while (i < len)
	{
		if (node->content <= bound)
		{
			if (first < 0)
				first = i;
			last = i;
		}
		node = node->next;
		i++;
	}
	if (first >= 0 && first > len - last)
		return (last);
	return (first);
}
