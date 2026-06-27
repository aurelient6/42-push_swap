/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_four.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 15:30:12 by autavern          #+#    #+#             */
/*   Updated: 2026/06/23 15:30:31 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_four(t_stack **a, t_stack **b, t_stats *stats)
{
	t_stack	*smallest;

	smallest = find_smallest(*a);
	if (*a == smallest)
		pb(a, b, stats);
	else if ((*a)->next == smallest)
	{
		ra(a, stats);
		pb(a, b, stats);
	}
	else if ((*a)->next->next == smallest)
	{
		rra(a, stats);
		rra(a, stats);
		pb(a, b, stats);
	}
	else
	{
		rra(a, stats);
		pb(a, b, stats);
	}
	sort_three(a, stats);
	pa(a, b, stats);
}
