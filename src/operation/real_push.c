/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   real_push.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 10:24:29 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:32:12 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_stack **a, t_stack **b, t_ctx *ctx)
{
	t_stack	*tmp;

	if (!b || !*b)
		return ;
	tmp = *b;
	*b = (*b)->next;
	tmp->next = *a;
	*a = tmp;
	if (ctx)
		ctx->ops.pa++;
}

void	ft_pb(t_stack **a, t_stack **b, t_ctx *ctx)
{
	t_stack	*tmp;

	if (!a || !*a)
		return ;
	tmp = *a;
	*a = (*a)->next;
	tmp->next = *b;
	*b = tmp;
	if (ctx)
		ctx->ops.pb++;
}
