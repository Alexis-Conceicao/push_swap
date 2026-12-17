/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:11:02 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/17 09:35:05 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	char	strategy;
	int		*parsed_args;
	int		has_bench;

	strategy = 0;
	has_bench = 0;
	parsed_args = parse_input(++argv, &strategy, &has_bench);
	if (!parsed_args)
		return (0);
	stack_init(&a, parsed_args);
	b = new_stack(0);

/* 	if (!b || !a)
	{
		free_all();
		return (0);
	} */
	ft_printf("===========\n");
	ft_printf("\nflag: %c\n", strategy);
	ft_printf("array com os ints: ");
	while (parsed_args)
		ft_printf("%i ", *parsed_args++);
	t_stack	*temp;

	temp = a -> next;
	ft_printf("\nStack com os numeros: %i", a->content);
	while (temp != a)
	{
		ft_printf("%i ", temp->content);
		temp = temp->next;
	}
	ft_printf("\nStack b: %p\n", b);
	ft_printf("===========\n");
}

