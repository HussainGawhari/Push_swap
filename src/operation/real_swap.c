/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   real_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 10:24:44 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:36:42 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_stack **a, t_ctx *ctx)
{
	t_stack	*first;
	t_stack	*second;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*a = second;
	if (ctx)
		ctx->ops.sa++;
}

void	ft_sb(t_stack **b, t_ctx *ctx)
{
	t_stack	*first;
	t_stack	*second;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*b = second;
	if (ctx)
		ctx->ops.sb++;
}

void	ft_ss(t_stack **a, t_stack **b, t_ctx *ctx)
{
	if (a && *a && (*a)->next)
		ft_sa(a, ctx);
	if (b && *b && (*b)->next)
		ft_sb(b, ctx);
	if (ctx)
	{
		if (a && *a && (*a)->next)
			ctx->ops.sa--;
		if (b && *b && (*b)->next)
			ctx->ops.sb--;
		ctx->ops.ss++;
	}
}
