/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 16:43:14 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:43:15 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_min_pos(t_stack *a)
{
	int	pos;
	int	min;
	int	idx;

	pos = 0;
	min = a->value;
	idx = 0;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			pos = idx;
		}
		idx++;
		a = a->next;
	}
	return (pos);
}

static void	move_to_top(t_ctx *ctx, int pos)
{
	int	size;

	size = stack_size(ctx->a);
	if (pos <= size / 2)
	{
		while (pos--)
			ra(&ctx->a, ctx);
	}
	else
	{
		pos = size - pos;
		while (pos--)
			rra(&ctx->a, ctx);
	}
}

void	sort_more(t_ctx *ctx)
{
	int	n;
	int	pos;
	int	num_push;

	n = stack_size(ctx->a);
	num_push = n - 3;
	while (num_push--)
	{
		pos = get_min_pos(ctx->a);
		move_to_top(ctx, pos);
		pb(&ctx->a, &ctx->b, ctx);
	}
	sort_three(ctx);
	if (stack_size(ctx->b) == 2)
	{
		if (ctx->b->value < ctx->b->next->value)
			sb(&ctx->b, ctx);
	}
	while (ctx->b)
		pa(&ctx->a, &ctx->b, ctx);
}

void	small_sort(t_ctx *ctx)
{
	int	n;

	n = stack_size(ctx->a);
	if (n == 2)
		sort_two(ctx);
	else if (n == 3)
		sort_three(ctx);
	else if (n > 3)
		sort_more(ctx);
}
