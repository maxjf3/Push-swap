/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_both.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjardin <mjardin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:02:52 by mjardin           #+#    #+#             */
/*   Updated: 2026/11/30 16:28:27 by mjardin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_list *a, t_list *b)
{
	int	tmp;

	if (!a || !b)
		return ;
	tmp = a->data;
	a->data = b->data;
	b->data = tmp;
}

void	ss(t_list *a, t_list *b, t_info *info)
{
	sa(a, NULL);
	sb(b, NULL);
	printf("rrr\n");
	info->ss++;
}


void	rr(t_list **a, t_list **b, t_info *info)
{
	ra(a, NULL);
	rb(b, NULL);
	printf("rr\n");
	info->rr++;
}

void	rrr(t_list **a, t_list **b, t_info *info)
{
	rra(a, NULL);
	rrb(b, NULL);
	printf("rrr\n");	
	info->rra++;
}