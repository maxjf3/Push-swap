/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjardin <mjardin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:00:29 by mjardin           #+#    #+#             */
/*   Updated: 2026/11/30 16:27:21 by mjardin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef enum e_algo
{
	NONE,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_algo;


typedef struct s_info
{
	double			disorder;
	t_algo			algo;
	unsigned int	sa;
	unsigned int	sb;
	unsigned int	ss;
	unsigned int	pa;
	unsigned int	pb;
	unsigned int	ra;
	unsigned int	rb;
	unsigned int	rr;
	unsigned int	rra;
	unsigned int	rrb;
	unsigned int	rrr;
	bool			bench;
	bool			adaptive;
	unsigned short	flags;
}	t_info;

typedef struct s_list
{
    int             data;
    struct s_list   *next;
} t_list;

void	ft_lstadd_front(t_list **lst, t_list *new);
t_list	*ft_lstnew(int content);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
void	free_list(t_list *lst);
void	print_stacks(t_list *a, t_list *b, char *op_name);
void	reset_stacks(t_list **a, t_list **b, int argc, char **argv);
void	test_edge_cases(void);
void	clear_stack(t_list **lst);
unsigned int	ft_lstsize(t_list *lst);
float	compute_disorder(t_list *stack);
t_list	*parse_args(int argc, char **argv);
void	free_list(t_list *lst);
void	print_stack(t_list *a);

void	rrr(t_list **a, t_list **b, t_info *info);
void	rr(t_list **a, t_list **b, t_info *info);
void	ss(t_list *a, t_list *b, t_info *info);
void	swap(t_list *a, t_list *b);
void	pb(t_list **a, t_list **b, t_info *info);
void	sb(t_list *b, t_info *info);
void	rb(t_list **b, t_info *info);
void	rrb(t_list **b, t_info *info);
void	pa(t_list **a, t_list **b, t_info *info);
void	sa(t_list *a, t_info *info);
void	ra(t_list **a, t_info *info);
void	rra(t_list **a, t_info *info);
void	bubble_sort(t_list **a, t_info *info);
void	print_stack(t_list *a);

#endif