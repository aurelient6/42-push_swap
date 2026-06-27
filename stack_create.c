/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_create.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:57 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:08:58 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_new(int value)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	return (node);
}

static void	stack_add_bottom(t_stack **stack, t_stack *new_node)
{
	t_stack	*current;

	if (!*stack)
	{
		*stack = new_node;
		return ;
	}
	current = *stack;
	while (current->next)
		current = current->next;
	current->next = new_node;
}

t_stack	*fill_stack(char **tab)
{
	t_stack	*stack;
	t_stack	*node;
	int		i;

	stack = NULL;
	i = 0;
	while (tab[i])
	{
		node = stack_new(ft_atoi(tab[i]));
		if (!node)
		{
			stack_free(stack);
			return (NULL);
		}
		stack_add_bottom(&stack, node);
		i++;
	}
	return (stack);
}
