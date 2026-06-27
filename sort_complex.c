/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:28 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:40:15 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)
{
	int	bits;
	int	max;

	bits = 0;
	max = size - 1;
	while ((max >> bits) > 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_stack **a, t_stack **b, t_stats *stats, int bit)
{
	int	j;
	int	size;

	size = ft_lstsize(*a);
	j = 0;
	while (j < size)
	{
		if (((*a)->index >> bit) & 1)
			ra(a, stats);
		else
			pb(a, b, stats);
		j++;
	}
	while (*b)
		pa(a, b, stats);
}

void	sort_complex(t_stack **a, t_stack **b, t_stats *stats)
{
	int	size;
	int	max_bits;
	int	i;

	if (is_sorted(*a))
		return ;
	assign_index(*a);
	size = ft_lstsize(*a);
	max_bits = get_max_bits(size);
	i = 0;
	while (i < max_bits)
	{
		radix_pass(a, b, stats, i);
		i++;
	}
}
