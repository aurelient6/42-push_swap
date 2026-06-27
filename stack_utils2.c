/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:48 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:08:49 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*find_smallest(t_stack *a)
{
	t_stack	*node;

	node = a;
	while (a)
	{
		if (a->value < node->value)
			node = a;
		a = a->next;
	}
	return (node);
}

t_stack	*find_biggest(t_stack *a)
{
	t_stack	*node;

	node = a;
	while (a)
	{
		if (a->value > node->value)
			node = a;
		a = a->next;
	}
	return (node);
}

void	assign_index(t_stack *a)
{
	t_stack	*current;
	t_stack	*compare;
	int		rank;

	current = a;
	while (current)
	{
		rank = 0;
		compare = a;
		while (compare)
		{
			if (compare->value < current->value)
				rank++;
			compare = compare->next;
		}
		current->index = rank;
		current = current->next;
	}
}
