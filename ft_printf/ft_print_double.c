/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_double.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:06:08 by autavern          #+#    #+#             */
/*   Updated: 2026/06/22 13:06:09 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	split_double(double n, int *int_part, int *dec_part)
{
	*int_part = (int)n;
	*dec_part = (int)((n - *int_part) * 100 + 0.5);
	if (*dec_part >= 100)
	{
		(*int_part)++;
		*dec_part -= 100;
	}
}

int	ft_print_double(double n, int fd)
{
	int	count;
	int	int_part;
	int	dec_part;

	count = 0;
	if (n < 0)
	{
		write(fd, "-", 1);
		count++;
		n = -n;
	}
	split_double(n, &int_part, &dec_part);
	count += ft_print_int(int_part, fd);
	write(fd, ".", 1);
	count++;
	if (dec_part < 10)
	{
		write(fd, "0", 1);
		count++;
	}
	count += ft_print_int(dec_part, fd);
	return (count);
}
