/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   real_rotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 10:24:59 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:35:48 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra(t_stack **a, t_ctx *ctx)
{
	t_stack	*first;
	t_stack	*last;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	*a = first->next;
	first->next = NULL;
	last = *a;
	while (last->next)
		last = last->next;
	last->next = first;
	if (ctx)
		ctx->ops.ra++;
}

void	ft_rb(t_stack **b, t_ctx *ctx)
{
	t_stack	*first;
	t_stack	*last;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	*b = first->next;
	first->next = NULL;
	last = *b;
	while (last->next)
		last = last->next;
	last->next = first;
	if (ctx)
		ctx->ops.rb++;
}

void	ft_rr(t_stack **a, t_stack **b, t_ctx *ctx)
{
	if (a && *a && (*a)->next)
		ft_ra(a, ctx);
	if (b && *b && (*b)->next)
		ft_rb(b, ctx);
	if (ctx)
	{
		if (a && *a && (*a)->next)
			ctx->ops.ra--;
		if (b && *b && (*b)->next)
			ctx->ops.rb--;
		ctx->ops.rr++;
	}
}
