/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 15:32:16 by autavern          #+#    #+#             */
/*   Updated: 2026/06/23 16:01:46 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bring_smallest_to_top(t_stack **a, t_stack **b,
				t_stats *stats, t_stack *smallest)
{
	if (*a == smallest)
		pb(a, b, stats);
	else if ((*a)->next == smallest)
	{
		ra(a, stats);
		pb(a, b, stats);
	}
	else if ((*a)->next->next == smallest)
	{
		ra(a, stats);
		ra(a, stats);
		pb(a, b, stats);
	}
	else if ((*a)->next->next->next == smallest)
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
}

void	sort_five(t_stack **a, t_stack **b, t_stats *stats)
{
	t_stack	*smallest;

	smallest = find_smallest(*a);
	bring_smallest_to_top(a, b, stats, smallest);
	sort_four(a, b, stats);
	pa(a, b, stats);
}
