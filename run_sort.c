/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_sort.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:03:37 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 14:03:41 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	apply_sort(t_stack **a, t_stack **b, t_flag flag, t_stats *stats)
{
	if (flag == FLAG_SIMPLE)
		sort_simple(a, b, stats);
	else if (flag == FLAG_MEDIUM)
		sort_medium(a, b, stats);
	else if (flag == FLAG_COMPLEX)
		sort_complex(a, b, stats);
	else
		dispatcher(a, b, stats->disorder / 100, stats);
}

static int	count_total(t_stats *stats)
{
	int	i;
	int	total;

	i = -1;
	total = 0;
	while (++i < OP_COUNT)
		total += stats->ops[i];
	return (total);
}

void	run_sort(t_stack **stack_a, t_flag flag, t_stats *stats)
{
	t_stack	*stack_b;

	stats->disorder = compute_disorder(*stack_a) * 100;
	if (!is_sorted(*stack_a))
	{
		stack_b = NULL;
		stats->flag = flag;
		stats->actual = flag;
		flag_to_str(flag, stats);
		apply_sort(stack_a, &stack_b, flag, stats);
		flag_to_complexity(stats);
		stack_free(stack_b);
	}
	stack_free(*stack_a);
	stats->total = count_total(stats);
}
