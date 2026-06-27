/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:51 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:08:52 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_index(t_stack *a, t_stack *node)
{
	int	i;

	i = 0;
	while (a != node)
	{
		a = a->next;
		i++;
	}
	return (i);
}

void	sort_simple(t_stack **a, t_stack **b, t_stats *stats)
{
	int	size;
	int	index;

	size = ft_lstsize(*a);
	while (size > 3)
	{
		index = find_index(*a, find_smallest(*a));
		if (index <= size / 2)
		{
			while (index-- > 0)
				ra(a, stats);
		}
		else
		{
			index = size - index;
			while (index-- > 0)
				rra(a, stats);
		}
		pb(a, b, stats);
		size--;
	}
	sort_three(a, stats);
	while (*b)
		pa(a, b, stats);
}
