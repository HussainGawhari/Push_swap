/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 16:44:47 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:44:56 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder_score(t_stack *a)
{
	int		mistakes;
	t_stack	*i;
	t_stack	*j;
	int		total_pairs;

	mistakes = 0;
	total_pairs = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if (i->value > j->value)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / total_pairs);
}

t_strategy	resolve_adaptive(t_ctx *ctx)
{
	int	n;

	n = stack_size(ctx->a);
	ctx->disorder = disorder_score(ctx->a);
	if (n <= 5)
		return (STRAT_SIMPLE);
	if (ctx->disorder < 0.2)
		return (STRAT_SIMPLE);
	if (ctx->disorder < 0.5)
		return (STRAT_MEDIUM);
	return (STRAT_COMPLEX);
}

void	run_strategy(t_ctx *ctx)
{
	ctx->disorder = disorder_score(ctx->a);
	if (ctx->actual_strategy == STRAT_SIMPLE)
		small_sort(ctx);
	else if (ctx->actual_strategy == STRAT_MEDIUM)
		chunk_sort(ctx);
	else if (ctx->actual_strategy == STRAT_COMPLEX)
		radix_sort(ctx);
}
