/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 17:45:11 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/11 11:36:53 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack **a, t_stack **b, t_ctx *ctx)
{
	ft_pa(a, b, ctx);
	write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b, t_ctx *ctx)
{
	ft_pb(a, b, ctx);
	write(1, "pb\n", 3);
}
