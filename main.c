/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:08 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 14:17:03 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char *argv[])
{
	t_stack	*stack_a;
	t_flag	flag;
	t_stats	stats;
	int		bench;
	int		offset;

	if (argc < 2)
		return (0);
	stats = init_stats();
	flag = FLAG_ADAPTIVE;
	offset = 1;
	bench = parse_options(argc, argv, &offset, &flag);
	if (bench == -1)
		return (1);
	if (manage_args(argc, argv, offset, &stack_a))
		return (1);
	run_sort(&stack_a, flag, &stats);
	if (bench)
		print_stats(stats);
	return (0);
}
