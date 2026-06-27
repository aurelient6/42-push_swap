/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatcher.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:09:02 by autavern          #+#    #+#             */
/*   Updated: 2026/06/23 15:39:08 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	dispatcher_size(int size, t_stack **a, t_stack **b, t_stats *stats)
{
	if (size <= 1)
		return ;
	if (size == 2)
	{
		if ((*a)->value > (*a)->next->value)
			sa(a, stats);
		return ;
	}
	if (size == 3)
	{
		sort_three(a, stats);
		return ;
	}
	if (size == 4)
	{
		sort_four(a, b, stats);
		return ;
	}
	if (size == 5)
	{
		sort_five(a, b, stats);
		return ;
	}
}

void	dispatcher(t_stack **a, t_stack **b, double disorder, t_stats *stats)
{
	int	size;

	size = ft_lstsize(*a);
	if (size <= 5)
	{
		dispatcher_size(size, a, b, stats);
		return ;
	}
	if (disorder < 0.2)
	{
		stats->actual = FLAG_SIMPLE;
		sort_simple(a, b, stats);
	}
	else if (disorder < 0.5)
	{
		stats->actual = FLAG_MEDIUM;
		sort_medium(a, b, stats);
	}
	else
	{
		stats->actual = FLAG_COMPLEX;
		sort_complex(a, b, stats);
	}
}
