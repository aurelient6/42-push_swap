/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:09:09 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:09:10 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*get_node(t_stack *stack, int index)
{
	while (index > 0)
	{
		stack = stack->next;
		index--;
	}
	return (stack);
}

double	compute_disorder(t_stack *a)
{
	int		mistakes;
	int		total_pairs;
	int		i;
	int		j;

	mistakes = 0;
	total_pairs = 0;
	i = 0;
	while (i < ft_lstsize(a) - 1)
	{
		j = i + 1;
		while (j < ft_lstsize(a))
		{
			total_pairs++;
			if (get_node(a, i)->value > get_node(a, j)->value)
				mistakes++;
			j++;
		}
		i++;
	}
	if (total_pairs == 0)
		return (0);
	return ((double)mistakes / total_pairs);
}
