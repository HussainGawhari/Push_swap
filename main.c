/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 09:31:43 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/11 12:40:58 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_ctx	ctx;

	if (ac <= 1)
		return (0);
	ft_memset(&ctx, 0, sizeof(t_ctx));
	if (!parse_args(ac, av, &ctx))
		return (error());
	if (!validate_stack(ctx.a))
		return (error());
	if (is_sorted(ctx.a))
	{
		if (ctx.bench)
			print_bench(&ctx);
		free_ctx(&ctx);
		return (0);
	}
	if (ctx.strategy == STRAT_ADAPTIVE)
		ctx.actual_strategy = resolve_adaptive(&ctx);
	else
		ctx.actual_strategy = ctx.strategy;
	run_strategy(&ctx);
	if (ctx.bench)
		print_bench(&ctx);
	free_ctx(&ctx);
	return (0);
}
