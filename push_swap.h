/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alconcei <alconcei@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:10:52 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/15 02:09:33 by alconcei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"
# include <stdlib.h>
# include <limits.h>

# define LOW_DISORDER 0.2
# define MID_DISORDER 0.5

typedef struct s_stack
{
	int				content;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}					t_op;

int					valid_number(char *str);
int					check_duplicates(int *args, int counter);
int					count(char **arr);
void    			free_split(char **arr);
void				parse_strategy(char ***arr, char *flag, int *has_bench);
int					*parse_argument(char *str, int *parsed_arr);
int					*parse_input(char **arr, char *flag, int *has_bench);

t_stack				*new_stack(int content);
void				add_stack(t_stack **stack, t_stack *new);
void				stack_init(t_stack **head, int *args);

void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);

double				calculate_disorder(t_stack *a);

int					*bench_counters(void);
void				bench_count(t_op op);
void				bench_print(double disorder, char flag);
void				bench_put_ops(int *counts, int from, int to);
void				bench_put_percent(double disorder);
void				bench_put_strategy(double disorder, char flag);

#endif
