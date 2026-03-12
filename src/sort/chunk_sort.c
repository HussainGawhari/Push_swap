/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snannett <snannett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 16:42:41 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/10 14:15:48 by snannett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_square(int nb)
{
	int	i;

	i = 0;
	while ((long)(i * i) < nb)
		i++;
	return (i);
}

static void	push_chunks(t_ctx *ctx, int size)
{
	int	i;
	int	chunk;

	i = 0;
	chunk = ft_square(size);
	while (ctx->a)
	{
		if (ctx->a->index <= i)
		{
			pb(&ctx->a, &ctx->b, ctx);
			rb(&ctx->b, ctx);
			i++;
		}
		else if (ctx->a->index <= i + chunk)
		{
			pb(&ctx->a, &ctx->b, ctx);
			i++;
		}
		else
			ra(&ctx->a, ctx);
	}
}

static int	get_max_pos(t_stack *b)
{
	int		pos;
	int		max_index;
	int		index;
	t_stack	*tmp;

	pos = 0;
	index = 0;
	max_index = -1;
	tmp = b;
	while (tmp)
	{
		if (tmp->index > max_index)
		{
			max_index = tmp->index;
			pos = index;
		}
		index++;
		tmp = tmp->next;
	}
	return (pos);
}

static void	max_top(t_ctx *ctx)
{
	int	pos;
	int	size;

	pos = get_max_pos(ctx->b);
	size = stack_size(ctx->b);
	if (pos <= size / 2)
	{
		while (pos--)
			rb(&ctx->b, ctx);
	}
	else
	{
		pos = size - pos;
		while (pos--)
			rrb(&ctx->b, ctx);
	}
}

void	chunk_sort(t_ctx *ctx)
{
	int	size;

	index_stack(ctx->a);
	size = stack_size(ctx->a);
	push_chunks(ctx, size);
	while (ctx->b)
	{
		max_top(ctx);
		pa(&ctx->a, &ctx->b, ctx);
	}
}
