/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   real_reverse_rotate.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 10:25:54 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:34:57 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_stack **a, t_ctx *ctx)
{
	t_stack	*prev;
	t_stack	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	prev = NULL;
	last = *a;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *a;
	*a = last;
	if (ctx)
		ctx->ops.rra++;
}

void	ft_rrb(t_stack **b, t_ctx *ctx)
{
	t_stack	*prev;
	t_stack	*last;

	if (!b || !*b || !(*b)->next)
		return ;
	prev = NULL;
	last = *b;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *b;
	*b = last;
	if (ctx)
		ctx->ops.rrb++;
}

void	ft_rrr(t_stack **a, t_stack **b, t_ctx *ctx)
{
	if (a && *a && (*a)->next)
		ft_rra(a, ctx);
	if (b && *b && (*b)->next)
		ft_rrb(b, ctx);
	if (ctx)
	{
		if (a && *a && (*a)->next)
			ctx->ops.rra--;
		if (b && *b && (*b)->next)
			ctx->ops.rrb--;
		ctx->ops.rrr++;
	}
}
