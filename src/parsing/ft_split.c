/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 12:11:41 by hgawhari          #+#    #+#             */
/*   Updated: 2026/03/11 07:55:20 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **str)
{
	int	i;

	i = 0;
	while (str[i])
		free(str[i++]);
	free(str);
}

int	get_words_count(char *str, char ch)
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	while (str[i])
	{
		while (str[i] == ch)
			i++;
		if (str[i] != '\0')
			count++;
		while (str[i] != '\0' && str[i] != ch)
			i++;
	}
	return (count);
}

char	*get_word(char *str, char ch)
{
	int		i;
	char	*wd;

	i = 0;
	while (str[i] && str[i] != ch)
		i++;
	wd = malloc(i + 1);
	if (!wd)
		return (NULL);
	wd[i] = 0;
	while (i--)
		wd[i] = str[i];
	return (wd);
}

char	**ft_split(char *str, char ch)
{
	int		wc;
	int		i;
	char	**arr;
	int		j;

	j = 0;
	i = 0;
	wc = get_words_count(str, ch);
	arr = malloc(sizeof(char *) * (wc + 1));
	if (!arr)
		return (NULL);
	while (str[i])
	{
		while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
			i++;
		if (str[i])
			arr[j++] = get_word((char *)str + i, ch);
		while (str[i] && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
			i++;
	}
	arr[wc] = NULL;
	return (arr);
}
