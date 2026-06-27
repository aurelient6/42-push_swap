/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:07:23 by autavern          #+#    #+#             */
/*   Updated: 2026/06/23 15:32:06 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include "ft_printf/ft_printf.h"

typedef enum e_flag
{
	FLAG_INVALID = -1,
	FLAG_ADAPTIVE,
	FLAG_SIMPLE,
	FLAG_MEDIUM,
	FLAG_COMPLEX,
}	t_flag;

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef enum e_operations
{
	OP_PA,
	OP_PB,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_SA,
	OP_SB,
	OP_SS,
	OP_COUNT
}	t_operations;

typedef struct s_stats
{
	int		ops[OP_COUNT];
	int		total;
	double	disorder;
	t_flag	flag;
	t_flag	actual;
	char	*strategy;
	char	*complexity;
}	t_stats;

double	compute_disorder(t_stack *a);
int		ft_lstsize(t_stack *stack);
void	stack_free(t_stack *stack);
void	free_tab(char **tab);
int		is_sorted(t_stack *stack);
int		parsing(char **tab);
void	dispatcher(t_stack **a, t_stack **b, double disorder, t_stats *stats);
t_stack	*fill_stack(char **tab);
t_stack	*stack_new(int value);
t_stack	*find_smallest(t_stack *a);
t_stack	*find_biggest(t_stack *a);
void	assign_index(t_stack *a);
void	flag_to_str(t_flag flag, t_stats *stats);
void	flag_to_complexity(t_stats *stats);
void	print_stats(t_stats stats);

// sorts
void	sort_three(t_stack **a, t_stats *stats);
void	sort_four(t_stack **a, t_stack **b, t_stats *stats);
void	sort_five(t_stack **a, t_stack **b, t_stats *stats);
void	sort_simple(t_stack **a, t_stack **b, t_stats *stats);
void	sort_medium(t_stack **a, t_stack **b, t_stats *stats);
void	sort_complex(t_stack **a, t_stack **b, t_stats *stats);
void	run_sort(t_stack **stack_a, t_flag flag, t_stats *stats);

//operations
void	pa(t_stack **a, t_stack **b, t_stats *stats);
void	pb(t_stack **a, t_stack **b, t_stats *stats);
void	sa(t_stack **a, t_stats *stats);
void	sb(t_stack **b, t_stats *stats);
void	ss(t_stack **a, t_stack **b, t_stats *stats);
void	ra(t_stack **a, t_stats *stats);
void	rb(t_stack **b, t_stats *stats);
void	rr(t_stack **a, t_stack **b, t_stats *stats);
void	rra(t_stack **a, t_stats *stats);
void	rrb(t_stack **b, t_stats *stats);
void	rrr(t_stack **a, t_stack **b, t_stats *stats);

//utils
t_flag	parse_flag(char *arg);
t_stats	init_stats(void);
int		manage_args(int argc, char *argv[], int offset, t_stack **stack_a);
int		parse_options(int argc, char *argv[], int *offset, t_flag *flag);

//libft
char	**ft_split(char const *s, char c);
void	ft_putstr_fd(char *s, int fd);
int		ft_strcmp(char *s1, char *s2);
int		ft_isdigit(int c);
int		ft_atoi(const char *nptr);

#endif
