/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:26:14 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/17 16:25:42 by fcardoso         ###   ########.fr       */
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

void	stack_init(t_stack **head, int *args, int counter)
{
	t_stack	*current;
	t_stack	*following;
	int		i;

	i = 0;
	(*head) = new_stack(args[i++]);
	if (!(*head))
		return ;
	current = (*head);
	current->next = (*head);
	current->prev = (*head);
	while(i < counter)
	{
		following = new_stack(args[i]);
		if (!following)
			return (stack_end(head));
		add_stack(&current, following);
		following->next = (*head);
		(*head)->prev = following;
		current = following;
		i++;
	}
}

void	stack_end(t_stack **head)
{
	t_stack	*current;
	t_stack	*following;

	if ((*head) == NULL)
		return ;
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
