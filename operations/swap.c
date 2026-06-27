/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:06:50 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:06:51 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	swap(t_stack **s)
{
	int	tmp;

	if (ft_lstsize(*s) <= 1)
		return ;
	tmp = (*s)->value;
	(*s)->value = (*s)->next->value;
	(*s)->next->value = tmp;
}

void	sa(t_stack **a, t_stats *stats)
{
	swap(a);
	ft_printf("sa\n");
	stats->ops[OP_SA]++;
}

void	sb(t_stack **b, t_stats *stats)
{
	swap(b);
	ft_printf("sb\n");
	stats->ops[OP_SB]++;
}

void	ss(t_stack **a, t_stack **b, t_stats *stats)
{
	swap(a);
	swap(b);
	ft_printf("ss\n");
	stats->ops[OP_SS]++;
}
