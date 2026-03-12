/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 16:44:05 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:44:13 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_ctx *ctx)
{
	if (stack_size(ctx->a) != 2)
		return ;
	if (ctx->a->value > ctx->a->next->value)
		sa(&ctx->a, ctx);
}

void	sort_three(t_ctx *ctx)
{
	int	a;
	int	b;
	int	c;

	a = ctx->a->value;
	b = ctx->a->next->value;
	c = ctx->a->next->next->value;
	if (a > b && b < c && a < c)
		sa(&ctx->a, ctx);
	else if (a > b && b > c)
	{
		sa(&ctx->a, ctx);
		rra(&ctx->a, ctx);
	}
	else if (a > b && b < c && a > c)
		ra(&ctx->a, ctx);
	else if (a < b && b > c && a < c)
	{
		sa(&ctx->a, ctx);
		ra(&ctx->a, ctx);
	}
	else if (a < b && b > c && a > c)
		rra(&ctx->a, ctx);
}
