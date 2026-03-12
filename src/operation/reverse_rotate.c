/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 17:50:09 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/11 11:36:53 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack **a, t_ctx *ctx)
{
	ft_rra(a, ctx);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_ctx *ctx)
{
	ft_rrb(b, ctx);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_ctx *ctx)
{
	ft_rrr(a, b, ctx);
	write(1, "rrr\n", 4);
}
