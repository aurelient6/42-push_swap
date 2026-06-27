/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:07:10 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:07:11 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack **a, t_stack **b, t_stats *stats)
{
	t_stack	*tmp_a;
	t_stack	*tmp_b;

	if (!(*b))
		return ;
	tmp_b = (*b)->next;
	tmp_a = (*a);
	(*a) = (*b);
	(*a)->next = tmp_a;
	(*b) = tmp_b;
	ft_printf("pa\n");
	stats->ops[OP_PA]++;
}

void	pb(t_stack **a, t_stack **b, t_stats *stats)
{
	t_stack	*tmp_a;
	t_stack	*tmp_b;

	if (!(*a))
		return ;
	tmp_a = (*a)->next;
	tmp_b = (*b);
	(*b) = (*a);
	(*b)->next = tmp_b;
	(*a) = tmp_a;
	ft_printf("pb\n");
	stats->ops[OP_PB]++;
}
