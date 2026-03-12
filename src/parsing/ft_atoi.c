/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 18:56:46 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/08 16:39:45 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atol(const char *s)
{
	long	sign;
	long	res;

	sign = 1;
	res = 0;
	while (*s && ft_isspace(*s))
		s++;
	if (*s == '-' || *s == '+')
		if (*s++ == '-')
			sign = -1;
	while (*s && ft_isdigit(*s))
		res = res * 10 + (*s++ - '0');
	return (res * sign);
}

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

int	is_valid_integer(const char *s)
{
	int	has_digit;

	has_digit = 0;
	while (*s && ft_isspace(*s))
		s++;
	if (*s == '-' || *s == '+')
		s++;
	if (!*s)
		return (0);
	while (*s && ft_isdigit(*s))
	{
		has_digit = 1;
		s++;
	}
	if (!has_digit)
		return (0);
	while (*s && ft_isspace(*s))
		s++;
	return (*s == '\0');
}

int	ft_isspace(int c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}
