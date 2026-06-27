/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:07:19 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:07:20 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	reverse_rotate(t_stack **s)
{
	t_stack	*tmp;
	t_stack	*node;
	t_stack	*first;

	if (ft_lstsize(*s) <= 1)
		return ;
	node = (*s);
	tmp = (*s);
	while (node->next->next)
		node = node->next;
	first = node->next;
	node->next = NULL;
	(*s) = first;
	(*s)->next = tmp;
}

void	rra(t_stack **a, t_stats *stats)
{
	reverse_rotate(a);
	ft_printf("rra\n");
	stats->ops[OP_RRA]++;
}

void	rrb(t_stack **b, t_stats *stats)
{
	reverse_rotate(b);
	ft_printf("rrb\n");
	stats->ops[OP_RRB]++;
}

void	rrr(t_stack **a, t_stack **b, t_stats *stats)
{
	reverse_rotate(a);
	reverse_rotate(b);
	ft_printf("rrr\n");
	stats->ops[OP_RRR]++;
}
