/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjardin <mjardin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 17:44:59 by mjardin           #+#    #+#             */
/*   Updated: 2026/11/30 16:24:35 by mjardin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bubble_sort(t_list **a, t_info *info)
{
	size_t	i;
	size_t	size;

	i = 0;
	size = ft_lstsize(*a);
	while (compute_disorder(*a) > 0)
	{
		i = 0;
		while (i < size - 1)
		{	
			if ((*a)->data > (*a)->next->data)
			{
				sa(*a, info);
				ra(a, info);
			}
			else
				ra(a, info);
			i++;
		}
		ra(a, info);
	}
}