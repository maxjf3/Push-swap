/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjardin <mjardin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:37:35 by mjardin           #+#    #+#             */
/*   Updated: 2026/11/30 15:21:37 by mjardin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*get_tab(t_list *stack)
{
	size_t		size;
	size_t		i;
	int			*tab;

	i = 0;
	size = ft_lstsize(stack);
	tab = malloc(sizeof(int *) * size);
	if (!tab)
		return (0);
	while (i < size)
	{
		tab[i] = stack->data;
		stack = stack->next;
		i++;
	}
	return (tab);
}

float	compute_disorder(t_list *stack)
{
	float	mistakes;
	float	total_pairs;
	size_t	size;
	size_t	i;
	size_t	j;
	int		*tab;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	size = ft_lstsize(stack);
	tab = get_tab(stack);
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			total_pairs++;
			if (tab[i] > tab[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return (mistakes / total_pairs);
}