/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjardin <mjardin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:54:18 by mjardin           #+#    #+#             */
/*   Updated: 2026/11/30 16:28:50 by mjardin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void	pa(t_list **a, t_list **b, t_info *info)
{
	if (!b || !a || !*b)
		return ;
	t_list	*tmp;

	tmp = *b;
	*b = (*b)->next;
	ft_lstadd_front(a, tmp);
}

void	sa(t_list *a, t_info *info)
{
	if (!a || !a->next)
		return ;
	swap(a, a->next);
	if (info)
	{
		printf("sa\n");
		info->sa++;
	}
}
void	ra(t_list **a, t_info *info)
{
	if (!a || !*a)
		return ;
	t_list	*tmp;

	tmp = *a;
	*a = (*a)->next;
	tmp->next = NULL;
	ft_lstadd_back(a, tmp);
	if (info)
	{
		printf("ra\n");
		info->ra++;
	}
}

void	rra(t_list **a, t_info *info)
{
	t_list	*tmp;
	if (!a || !*a || !(*a)->next)
		return ;

	tmp = *a;
	while (tmp->next->next)
		tmp = tmp->next;
	ft_lstadd_front(a, tmp->next);
	tmp->next = NULL;
	if (info)
	{
		printf("ra\n");
		info->rra++;
	}
}