/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:10:52 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/17 16:43:41 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "ft_printf/ft_printf.h"
# include <stdlib.h>
# include <limits.h>

# define LOW_DISORDER 0.2
# define MID_DISORDER 0.5
# define CHUNK_NUM 1
# define CHUNK_DEN 2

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
void				free_split(char **arr);
void				parse_strategy(char ***arr, char *flag, int *has_bench);
int					*parse_argument(char *str, int *parsed_arr);
int					*parse_input(char **arr, char *flag, int *has_bench,
						int *counter);

t_stack				*new_stack(int content);
void				add_stack(t_stack **stack, t_stack *new);
void				stack_init(t_stack **head, int *args, int counter);
t_stack				*stack_copy(t_stack **head);
void				stack_end(t_stack **head);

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

int					stack_len(t_stack *a);
double				compute_disorder(t_stack *a);
void				simple_sort(t_stack **a, t_stack **b);
void				medium_sort(t_stack **a, t_stack **b);
int					*sorted_copy(t_stack *a, int len);
void				rotate_to_top(t_stack **stack, char id, int pos);
int					max_pos(t_stack *stack);
int					nearest_hit(t_stack *a, int bound, int len);
void				complex_sort(t_stack **a, t_stack **b);
void				adaptive(t_stack **a, t_stack **b, double disorder);
void				sort_two(t_stack **a);

int					*bench_counters(void);
void				bench_count(t_op op);
void				bench_print(double disorder, char flag);
void				bench_put_ops(int *counts, int from, int to);
void				bench_put_percent(double disorder);
void				bench_put_strategy(double disorder, char flag);

#endif
