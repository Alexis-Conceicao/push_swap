/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:12:59 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/11 11:22:29 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(int a, int b)
{
	int	temp;

	temp = 0;
	if (!a || !b)
		return ;
	temp = a;
	b = a;
	b = temp;
}

/*static void	swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	*stack = second;
}*/

void	sa(t_stack **a)
{
	swap((*a)->content, (*a)->next->content);
	write(1, "sa\n", 3);
}

void	sb(t_stack **b)
{
	swap((*b)->content, (*b)->next->content);
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b)
{
	swap((*a)->content, (*a)->next->content);
	swap((*b)->content, (*b)->next->content);
	write(1, "ss\n", 3);
}
