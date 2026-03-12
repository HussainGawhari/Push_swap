/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:19:15 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:44:35 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_add_back(t_stack **stack, int data)
{
	t_stack	*new;
	t_stack	*tmp;

	new = malloc(sizeof(t_stack));
	if (!new)
		return ;
	new->value = data;
	new->index = -1;
	new->next = NULL;
	if (!*stack)
		*stack = new;
	else
	{
		tmp = *stack;
		while (tmp->next)
			tmp = tmp->next;
		tmp->next = new;
	}
}

int	validate_stack(t_stack *a)
{
	if (!a)
		return (0);
	if (has_duplicates(a))
		return (0);
	return (1);
}

int	stack_size(t_stack *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}

void	index_stack(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*min;
	int		i;
	int		size;

	size = stack_size(a);
	i = 0;
	while (i < size)
	{
		tmp = a;
		min = NULL;
		while (tmp)
		{
			if (tmp->index == -1)
			{
				if (!min || tmp->value < min->value)
					min = tmp;
			}
			tmp = tmp->next;
		}
		if (min)
			min->index = i++;
	}
}
