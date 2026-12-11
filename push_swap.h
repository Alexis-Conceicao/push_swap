/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:10:52 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/11 14:09:07 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H

# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"

typedef struct s_stack
{
	int				content;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

char				parse_flag(char *str);
int					*parse_numbers(int len, char **arr);
int					*parse(int len, char **arr, char *flag, int *has_bench);
t_stack				*new_stack(int content);
void				add_stack(t_stack **stack, t_stack *new);
void				stack_init(t_stack **head, int *args);

#endif
