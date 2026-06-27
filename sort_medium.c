/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:24 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:08:25 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i * i <= n)
		i++;
	return (i - 1);
}

static int	find_index(t_stack *stack, t_stack *node)
{
	int	i;

	i = 0;
	while (stack != node)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

static void	push_chunk(t_stack **a, t_stack **b, int limits[2], t_stats *stats)
{
	int	size;
	int	i;

	size = ft_lstsize(*a);
	i = 0;
	while (i < size)
	{
		if ((*a)->index >= limits[0] && (*a)->index <= limits[1])
		{
			pb(a, b, stats);
			size--;
		}
		else
		{
			ra(a, stats);
			i++;
		}
	}
}

static void	pull_back(t_stack **a, t_stack **b, t_stats *stats)
{
	t_stack	*biggest;
	int		idx;
	int		bsize;

	while (*b)
	{
		biggest = find_biggest(*b);
		idx = find_index(*b, biggest);
		bsize = ft_lstsize(*b);
		if (idx <= bsize / 2)
		{
			while (idx-- > 0)
				rb(b, stats);
		}
		else
		{
			idx = bsize - idx;
			while (idx-- > 0)
				rrb(b, stats);
		}
		pa(a, b, stats);
	}
}

void	sort_medium(t_stack **a, t_stack **b, t_stats *stats)
{
	int	size;
	int	chunk_size;
	int	chunks;
	int	i;
	int	limits[2];

	if (is_sorted(*a))
		return ;
	assign_index(*a);
	size = ft_lstsize(*a);
	chunk_size = ft_sqrt(size);
	chunks = (size + chunk_size - 1) / chunk_size;
	i = 0;
	while (i < chunks)
	{
		limits[0] = i * chunk_size;
		limits[1] = (i + 1) * chunk_size - 1;
		push_chunk(a, b, limits, stats);
		i++;
	}
	pull_back(a, b, stats);
}
