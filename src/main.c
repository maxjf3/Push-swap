#include "push_swap.h"

#include "push_swap.h"
#include <limits.h>
#include <unistd.h>

static const char	*get_algo_name(t_algo algo)
{
	if (algo == SIMPLE)
		return ("Simple");
	if (algo == MEDIUM)
		return ("Medium");
	if (algo == COMPLEX)
		return ("Complex");
	if (algo == ADAPTIVE)
		return ("Adaptive");
	return ("Unknown");
}

static unsigned int	get_total_ops(t_info *info)
{
	return (info->sa + info->sb + info->ss + info->pa + info->pb
		+ info->ra + info->rb + info->rr + info->rra + info->rrb + info->rrr);
}

void	print_info(t_info *info)
{
	if (!info)
		return ;
	printf("Disorder : %.2f%%\n", info->disorder * 100);
	printf("Algo     : %s\n", get_algo_name(info->algo));
	printf("Bench    : %s | Adaptive : %s | Flags : %u\n",
		info->bench ? "true" : "false",
		info->adaptive ? "true" : "false", info->flags);
	printf("Total ops: %u\n", get_total_ops(info));
	printf("sa: %u | sb: %u | ss: %u\n", info->sa, info->sb, info->ss);
	printf("pa: %u | pb: %u\n", info->pa, info->pb);
	printf("ra: %u | rb: %u | rr: %u\n", info->ra, info->rb, info->rr);
	printf("rra: %u | rrb: %u | rrr: %u\n", info->rra, info->rrb, info->rrr);
}

void	print_stack(t_list *a)
{
	while (a)
	{
		printf("%d", a->data);
		if (a->next)
			printf(" ");
		a = a->next;
	}
}

void	free_list(t_list *lst)
{
	t_list	*tmp;

	while (lst)
	{
		tmp = lst->next;
		free(lst);
		lst = tmp;
	}
}

static void	exit_error(t_list **a)
{
	free_list(*a);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

static int	has_duplicate(t_list *a, int n)
{
	while (a)
	{
		if (a->data == n)
			return (1);
		a = a->next;
	}
	return (0);
}

static int	parse_number(const char *str, int *i, t_list **a)
{
	long	res;
	int		sign;

	res = 0;
	sign = 1;
	if (str[*i] == '-' || str[*i] == '+')
	{
		if (str[*i] == '-')
			sign = -1;
		(*i)++;
	}
	if (str[*i] < '0' || str[*i] > '9')
		exit_error(a);
	while (str[*i] >= '0' && str[*i] <= '9')
	{
		res = res * 10 + (str[*i] - '0');
		if ((sign == 1 && res > INT_MAX) || (sign == -1 && -res < INT_MIN))
			exit_error(a);
		(*i)++;
	}
	if (str[*i] && str[*i] != ' ' && (str[*i] < 9 || str[*i] > 13))
		exit_error(a);
	return ((int)(res * sign));
}

static void	parse_arg(const char *arg, t_list **a)
{
	int		i;
	int		num;
	int		found;
	t_list	*node;

	i = 0;
	found = 0;
	while (arg[i])
	{
		while (arg[i] == ' ' || (arg[i] >= 9 && arg[i] <= 13))
			i++;
		if (!arg[i])
			break ;
		found = 1;
		num = parse_number(arg, &i, a);
		if (has_duplicate(*a, num))
			exit_error(a);
		node = ft_lstnew(num);
		if (!node)
			exit_error(a);
		ft_lstadd_back(a, node);
	}
	if (!found)
		exit_error(a);
}

t_list	*parse_args(int argc, char **argv)
{
	t_list	*a;
	int		i;

	a = NULL;
	if (argc < 2)
		return (NULL);
	i = 1;
	while (i < argc)
	{
		parse_arg(argv[i], &a);
		i++;
	}
	return (a);
}

void	ft_bzero(void *ptr, size_t len)
{
	size_t			i;
	unsigned char	*u_ptr;

	i = 0;
	u_ptr = (unsigned char *)ptr;
	while (i < len)
	{
		u_ptr[i] = 0;
		++i;
	}
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_info	info;

	a = parse_args(argc, argv);
	if (!a)
		return (0);
	ft_bzero(&info, sizeof(t_info));
	bubble_sort(&a, &info);
	print_stack(a);
	print_info(&info);
	free_list(a);
	return (0);
}