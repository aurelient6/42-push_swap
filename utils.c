/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 14:02:03 by autavern          #+#    #+#             */
/*   Updated: 2026/06/23 16:39:06 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_flag	parse_flag(char *arg)
{
	if (ft_strcmp(arg, "--simple") == 0)
		return (FLAG_SIMPLE);
	if (ft_strcmp(arg, "--medium") == 0)
		return (FLAG_MEDIUM);
	if (ft_strcmp(arg, "--complex") == 0)
		return (FLAG_COMPLEX);
	if (ft_strcmp(arg, "--adaptive") == 0)
		return (FLAG_ADAPTIVE);
	return (-1);
}

t_stats	init_stats(void)
{
	t_stats	stats;
	int		i;

	i = -1;
	while (++i < OP_COUNT)
		stats.ops[i] = 0;
	stats.total = 0;
	stats.disorder = 0;
	stats.strategy = "";
	stats.complexity = "";
	return (stats);
}

int	manage_args(int argc, char *argv[], int offset, t_stack **stack_a)
{
	char	**tab;

	if (argc == offset + 1)
	{
		tab = ft_split(argv[offset], ' ');
		if (!parsing(tab))
		{
			free_tab(tab);
			return (1);
		}
		*stack_a = fill_stack(tab);
		free_tab(tab);
	}
	else
	{
		if (!parsing(argv + offset))
			return (1);
		*stack_a = fill_stack(argv + offset);
	}
	return (0);
}

int	parse_options(int argc, char *argv[], int *offset, t_flag *flag)
{
	int	bench;

	bench = 0;
	while (*offset < argc && argv[*offset][0] == '-' && argv[*offset][1] == '-')
	{
		if (ft_strcmp(argv[*offset], "--bench") == 0)
			bench = 1;
		else
		{
			*flag = parse_flag(argv[*offset]);
			if (*flag == (t_flag) - 1)
			{
				ft_putstr_fd("Error\n", 2);
				return (-1);
			}
		}
		(*offset)++;
	}
	return (bench);
}
