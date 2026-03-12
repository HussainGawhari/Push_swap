/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 09:33:07 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/11 09:31:03 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_write_num(int fd, long n)
{
	char	buffer[21];
	int		len;
	int		i;

	if (n == 0)
	{
		write(fd, "0", 1);
		return ;
	}
	len = 0;
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	while (n > 0)
	{
		buffer[len++] = (n % 10) + '0';
		n /= 10;
	}
	i = len - 1;
	while (i >= 0)
		write(fd, &buffer[i--], 1);
}

static void	ft_write_float(int fd, double d, int prec)
{
	long	int_part;
	long	frac_part;

	(void)prec;
	int_part = (long)d;
	frac_part = (long)((d - int_part) * 100);
	ft_write_num(fd, int_part);
	write(fd, ".", 1);
	if (frac_part < 10)
		write(fd, "0", 1);
	ft_write_num(fd, frac_part);
}

void	print_rest(t_ctx *ctx)
{
	write(2, "[bench] sa: ", sizeof("[bench] sa: ") - 1);
	ft_write_num(2, ctx->ops.sa);
	write(2, " sb: ", sizeof(" sb: ") - 1);
	ft_write_num(2, ctx->ops.sb);
	write(2, " ss: ", sizeof(" ss: ") - 1);
	ft_write_num(2, ctx->ops.ss);
	write(2, " pa: ", sizeof(" pa: ") - 1);
	ft_write_num(2, ctx->ops.pa);
	write(2, " pb: ", sizeof(" pb: ") - 1);
	ft_write_num(2, ctx->ops.pb);
	write(2, "\n", sizeof("\n") - 1);
	write(2, "[bench] ra: ", sizeof("[bench] ra: ") - 1);
	ft_write_num(2, ctx->ops.ra);
	write(2, " rb: ", sizeof(" rb: ") - 1);
	ft_write_num(2, ctx->ops.rb);
	write(2, " rr: ", sizeof(" rr: ") - 1);
	ft_write_num(2, ctx->ops.rr);
	write(2, " rra: ", sizeof(" rra: ") - 1);
	ft_write_num(2, ctx->ops.rra);
	write(2, " rrb: ", sizeof(" rrb: ") - 1);
	ft_write_num(2, ctx->ops.rrb);
	write(2, " rrr: ", sizeof(" rrr: ") - 1);
	ft_write_num(2, ctx->ops.rrr);
	write(2, "\n", sizeof("\n") - 1);
}

void	print_bench(t_ctx *ctx)
{
	long	total;
	double	perce;

	total = ctx->ops.sa + ctx->ops.sb + ctx->ops.ss + ctx->ops.pa + ctx->ops.pb
		+ ctx->ops.ra + ctx->ops.rb + ctx->ops.rr + ctx->ops.rra + ctx->ops.rrb
		+ ctx->ops.rrr;
	perce = (ctx->disorder * 100);
	write(2, "[bench] disorder: ", sizeof("[bench] disorder: ") - 1);
	ft_write_float(2, perce, 2);
	write(2, "%\n", sizeof("%\n") - 1);
	write(2, "[bench] strategy: ", sizeof("[bench] strategy: ") - 1);
	if (ctx->actual_strategy == STRAT_SIMPLE)
		write(2, "Simple / O(n^2)\n", sizeof("Simple / O(n^2)\n") - 1);
	else if (ctx->actual_strategy == STRAT_MEDIUM)
		write(2, "Medium / O(n√n)\n", sizeof("Medium / O(n√n)\n") - 1);
	else if (ctx->actual_strategy == STRAT_COMPLEX)
		write(2, "Complex / O(n log n)\n", sizeof("Complex / O(n log n)\n")
			- 1);
	else if (ctx->actual_strategy == STRAT_ADAPTIVE)
		write(2, "Adaptive / O(n√n)\n", sizeof("Adaptive / O(n√n)\n") - 1);
	write(2, "[bench] total_ops: ", sizeof("[bench] total_ops: ") - 1);
	ft_write_num(2, total);
	write(2, "\n", sizeof("\n") - 1);
	print_rest(ctx);
}
