/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:26:14 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/11 14:07:41 by alconcei         ###   ########.fr       */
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
	while (current != (*head))
	{
		current->content = 0;
		following = current->next;
		free(current->next);
		free(current->prev);
		free(current);
		current = following;
	}
	(*head)-> content = 0;
	free((*head)->next);
	free((*head)->prev);
	free((*head));
}