/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_b.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjardin <mjardin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:56:02 by mjardin           #+#    #+#             */
/*   Updated: 2026/11/30 16:28:42 by mjardin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_list **a, t_list **b, t_info *info)
{
	if (!b || !a || !*a)
		return ;
	t_list	*tmp;

	tmp = *a;
	*a = (*a)->next;
	ft_lstadd_front(b, tmp);
	printf("pb\n");
	info->pb++;
}

void	sb(t_list *b, t_info *info)
{
	if (!b || !b->next)
		return ;
	swap(b, b->next);
	if (info)
	{
		printf("sb\n");
		info->sb++;
	}
}
void	rb(t_list **b, t_info *info)
{
	if (!b || !*b)
		return ;
	t_list	*tmp;

	tmp = *b;
	*b = (*b)->next;
	tmp->next = NULL;
	ft_lstadd_back(b, tmp);
	if (info)
	{
		printf("rb\n");
		info->rb++;
	}
}

void	rrb(t_list **b, t_info *info)
{
	t_list	*tmp;
	if (!b || !*b || !(*b)->next)
		return ;

	tmp = *b;
	while (tmp->next->next)
		tmp = tmp->next;
	ft_lstadd_front(b, tmp->next);
	tmp->next = NULL;
	if (info)
	{
		printf("rrb\n");
		info->rrb++;
	}
}