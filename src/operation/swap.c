/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 17:45:47 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/11 11:36:53 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack **a, t_ctx *ctx)
{
	ft_sa(a, ctx);
	write(1, "sa\n", 3);
}

void	sb(t_stack **b, t_ctx *ctx)
{
	ft_sb(b, ctx);
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b, t_ctx *ctx)
{
	ft_ss(a, b, ctx);
	write(1, "ss\n", 3);
}
