/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:20 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:08:21 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	flag_to_str(t_flag flag, t_stats *stats)
{
	if (flag == FLAG_SIMPLE)
		stats->strategy = "Simple";
	else if (flag == FLAG_MEDIUM)
		stats->strategy = "Medium";
	else if (flag == FLAG_COMPLEX)
		stats->strategy = "Complex";
	else
		stats->strategy = "Adaptive";
}

void	flag_to_complexity(t_stats *stats)
{
	t_flag	actual;

	if (stats->flag == FLAG_ADAPTIVE)
		actual = stats->actual;
	else
		actual = stats->flag;
	if (actual == FLAG_SIMPLE)
		stats->complexity = "O(n²)";
	else if (actual == FLAG_MEDIUM)
		stats->complexity = "O(n√n)";
	else
		stats->complexity = "O(n log n)";
}

void	print_stats(t_stats stats)
{
	ft_printf_fd(2, "disorder: %f%%", stats.disorder);
	ft_printf_fd(2, "\nstrategy: %s / %s", stats.strategy, stats.complexity);
	ft_printf_fd(2, "\ntotal_ops: %d\n", stats.total);
	ft_printf_fd(2, "pa: %d ", stats.ops[0]);
	ft_printf_fd(2, "pb: %d ", stats.ops[1]);
	ft_printf_fd(2, "rra: %d ", stats.ops[2]);
	ft_printf_fd(2, "rrb: %d ", stats.ops[3]);
	ft_printf_fd(2, "rrr: %d\n", stats.ops[4]);
	ft_printf_fd(2, "ra: %d ", stats.ops[5]);
	ft_printf_fd(2, "rb: %d ", stats.ops[6]);
	ft_printf_fd(2, "rr: %d ", stats.ops[7]);
	ft_printf_fd(2, "sa: %d ", stats.ops[8]);
	ft_printf_fd(2, "sb: %d ", stats.ops[9]);
	ft_printf_fd(2, "ss: %d\n", stats.ops[10]);
}
