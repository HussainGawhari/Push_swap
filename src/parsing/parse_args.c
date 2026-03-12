/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 16:41:40 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/11 12:42:16 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

int	has_duplicates(t_stack *a)
{
	t_stack	*i;
	t_stack	*j;

	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			if (i->value == j->value)
			{
				free_stack(&a);
				return (1);
			}
			j = j->next;
		}
		i = i->next;
	}
	return (0);
}

static int	parse_strategy(t_ctx *ctx, char *s)
{
	if (!s)
		return (0);
	if (ft_strcmp(s, "simple") == 0)
		ctx->strategy = STRAT_SIMPLE;
	else if (ft_strcmp(s, "medium") == 0)
		ctx->strategy = STRAT_MEDIUM;
	else if (ft_strcmp(s, "complex") == 0)
		ctx->strategy = STRAT_COMPLEX;
	else if (ft_strcmp(s, "adaptive") == 0)
		ctx->strategy = STRAT_ADAPTIVE;
	else
		return (0);
	return (1);
}

int	register_number(char **av, t_ctx *ctx, int i)
{
	char	**str;
	long	val;
	int		j;

	j = 0;
	str = ft_split(av[i], ' ');
	if (!str)
		return (0);
	while (str[j])
	{
		if (!is_valid_integer(str[j]))
		{
			free_split(str);
			free_stack(&ctx->a);
			return (0);
		}
		val = ft_atol(str[j]);
		if (val < INT_MIN || val > INT_MAX)
			return (free_split(str), free_stack(&ctx->a), 0);
		stack_add_back(&ctx->a, (int)val);
		j++;
	}
	free_split(str);
	return (1);
}

int	parse_args(int ac, char **av, t_ctx *ctx)
{
	int	i;

	i = 1;
	ctx->bench = 0;
	ctx->strategy = STRAT_ADAPTIVE;
	while (i < ac)
	{
		if (ft_strcmp(av[i], "--bench") == 0)
			ctx->bench = 1;
		else if (av[i][0] == '-' && av[i][1] && av[i][1] == '-')
		{
			if (!parse_strategy(ctx, av[i] + 2))
				return (0);
		}
		else if (!register_number(av, ctx, i))
			return (0);
		i++;
	}
	return (1);
}
