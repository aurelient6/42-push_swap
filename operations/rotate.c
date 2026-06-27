/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:07:05 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:07:06 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate(t_stack **s)
{
	t_stack	*tmp;
	t_stack	*node;

	if (ft_lstsize(*s) <= 1)
		return ;
	tmp = (*s);
	(*s) = (*s)->next;
	node = (*s);
	while (node->next)
		node = node->next;
	node->next = tmp;
	tmp->next = NULL;
}

void	ra(t_stack **a, t_stats *stats)
{
	rotate(a);
	ft_printf("ra\n");
	stats->ops[OP_RA]++;
}

void	rb(t_stack **b, t_stats *stats)
{
	rotate(b);
	ft_printf("rb\n");
	stats->ops[OP_RB]++;
}

void	rr(t_stack **a, t_stack **b, t_stats *stats)
{
	rotate(a);
	rotate(b);
	ft_printf("rr\n");
	stats->ops[OP_RR]++;
}
