/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:32 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:08:33 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack **a, t_stats *stats)
{
	t_stack	*biggest;

	biggest = find_biggest(*a);
	if (*a == biggest)
		ra(a, stats);
	else if ((*a)->next == biggest)
		rra(a, stats);
	if ((*a)->value > (*a)->next->value)
		sa(a, stats);
}
