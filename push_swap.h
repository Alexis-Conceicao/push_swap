/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:10:52 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/09 14:11:07 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

typedef struct	s_stack
{
	int				content;
	struct s_stack	*next;
	struct s_stack	*prev;
}				t_stack;

# ifndef PUSH_SWAP_H

#define PUSH_SWAP_H

# include <stdlib.h>

char	parse_flag(char *str);
int		*parse_numbers(int len, char **arr);
t_stack	*new_stack(int content);
void	add_stack(t_stack **stack, t_stack *new);
void	stack_init(t_stack *head, int *args);


#endif
