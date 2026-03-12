/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 09:32:28 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:28:41 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	radix_sort(t_ctx *ctx)
{
	int	max_bits;
	int	size;
	int	j;
	int	i;

	i = 0;
	index_stack(ctx->a);
	max_bits = 0;
	size = stack_size(ctx->a);
	while ((size >> max_bits) != 0)
		max_bits++;
	while (i < max_bits)
	{
		j = 0;
		while (j++ < size)
		{
			if (((ctx->a->index >> i) & 1) == 0)
				pb(&ctx->a, &ctx->b, ctx);
			else
				ra(&ctx->a, ctx);
		}
		while (ctx->b)
			pa(&ctx->a, &ctx->b, ctx);
		i++;
	}
}
