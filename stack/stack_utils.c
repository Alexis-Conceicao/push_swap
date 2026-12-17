/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:26:14 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/17 11:52:23 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*new_stack(int content)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->content = content;
	stack->prev = NULL;
	stack->next = NULL;
	return (stack);
}

void	add_stack(t_stack **stack, t_stack *new)
{
	if (!stack || !new)
		return ;
	(*stack)->next = new;
	new->prev = (*stack);
}

void	stack_init(t_stack **head, int *args)
{
	t_stack	*current;
	t_stack	*following;
	int		i;

	i = 0;
	(*head) = new_stack(args[i++]);
	if (args[i])
	{
		current = new_stack(args[i++]);
		add_stack(head, current);
		while(args[i])
		{
			following = new_stack(args[i]);
			add_stack(&current, following);
			current = following;
			i++;
		}
		(*head)->prev = current;
	}
}

void	stack_end(t_stack **head)
{
	t_stack	*current;
	t_stack	*following;

	current = (*head)->next;
	while (current->next && current != (*head))
	{
		following = current->next;
		free(current);
		current = following;
	}
	free((*head));
	(*head) = NULL;
}

t_stack	*stack_copy(t_stack **head)
{
	t_stack	*org_stack;
	t_stack	*current;
	t_stack	*following;
	t_stack	*copy;

	org_stack = (*head);
	current = new_stack(org_stack->content);
	if (!current)
		return (NULL);
	copy = current;
	org_stack = org_stack->next;
	while (org_stack != (*head))
	{
		following = new_stack(org_stack->content);
		if (!following)
		{
			stack_end(&copy);
			return NULL;
		}
		add_stack(&current, following);
		org_stack = org_stack->next;
		current = following;
	}
	current->prev = copy;
	return (copy);
}
