/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 17:48:39 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/11 11:36:53 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack **a, t_ctx *ctx)
{
	ft_ra(a, ctx);
	write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_ctx *ctx)
{
	ft_rb(b, ctx);
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_ctx *ctx)
{
	ft_rr(a, b, ctx);
	write(1, "rr\n", 3);
}
