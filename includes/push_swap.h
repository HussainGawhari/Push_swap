/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 16:30:41 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:30:44 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

typedef struct s_ops
{
	int				total;
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}					t_ops;

typedef enum e_strategy
{
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE
}					t_strategy;

typedef struct s_ctx
{
	t_stack			*a;
	t_stack			*b;
	t_ops			ops;
	int				bench;
	char			*strategy_name;
	char			*complexity;
	double			disorder;
	t_strategy		strategy;
	t_strategy		actual_strategy;
}					t_ctx;

typedef struct s_strategy_info
{
	t_strategy		type;
	const char		*name;
	const char		*complexity;
}					t_strategy_info;

/* parsing */
int					parse_args(int ac, char **av, t_ctx *ctx);
int					has_duplicates(t_stack *a);
char				**ft_split(char *s, char ch);
void				free_split(char **str);

/* stacks */
void				stack_add_back(t_stack **stack, int data);
int					stack_size(t_stack *stack);
int					validate_stack(t_stack *a);
void				index_stack(t_stack *a);
void				free_stack(t_stack **stack);

/* ft operations (no writing) */
void				ft_pa(t_stack **a, t_stack **b, t_ctx *ctx);
void				ft_pb(t_stack **a, t_stack **b, t_ctx *ctx);
void				ft_sa(t_stack **a, t_ctx *ctx);
void				ft_sb(t_stack **b, t_ctx *ctx);
void				ft_ss(t_stack **a, t_stack **b, t_ctx *ctx);
void				ft_ra(t_stack **a, t_ctx *ctx);
void				ft_rb(t_stack **b, t_ctx *ctx);
void				ft_rr(t_stack **a, t_stack **b, t_ctx *ctx);
void				ft_rra(t_stack **a, t_ctx *ctx);
void				ft_rrb(t_stack **b, t_ctx *ctx);
void				ft_rrr(t_stack **a, t_stack **b, t_ctx *ctx);

/* Wrapper operations (with writing) */
void				pa(t_stack **a, t_stack **b, t_ctx *ctx);
void				pb(t_stack **a, t_stack **b, t_ctx *ctx);
void				sa(t_stack **a, t_ctx *ctx);
void				sb(t_stack **b, t_ctx *ctx);
void				ss(t_stack **a, t_stack **b, t_ctx *ctx);
void				ra(t_stack **a, t_ctx *ctx);
void				rb(t_stack **b, t_ctx *ctx);
void				rr(t_stack **a, t_stack **b, t_ctx *ctx);
void				rra(t_stack **a, t_ctx *ctx);
void				rrb(t_stack **b, t_ctx *ctx);
void				rrr(t_stack **a, t_stack **b, t_ctx *ctx);
/* sorts */
void				radix_sort(t_ctx *ctx);
void				small_sort(t_ctx *ctx);
int					is_sorted(t_stack *a);
void				sort_three(t_ctx *ctx);
void				sort_two(t_ctx *ctx);
void				chunk_sort(t_ctx *ctx);

/* strategy */
t_strategy			resolve_adaptive(t_ctx *ctx);
void				run_strategy(t_ctx *ctx);

// utils
int					error(void);
void				print_bench(t_ctx *ctx);
void				free_ctx(t_ctx *ctx);
int					is_valid_integer(const char *str);
int					ft_strcmp(const char *s1, const char *s2);
int					ft_isspace(int c);
int					ft_isdigit(int c);
long				ft_atol(const char *s);
void				ft_memset(void *b, int c, size_t len);
void				ft_write_num(int fd, long n);

#endif