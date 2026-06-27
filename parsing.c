/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: autavern <autavern@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 13:08:40 by autavern          #+#    #+#             */
/*   Updated: 2026/06/23 17:16:52 by autavern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	atolong(char *s, int sign)
{
	int		i;
	long	conversion;

	i = 0;
	conversion = 0;
	while (s[i] >= '0' && s[i] <= '9')
	{
		conversion = conversion * 10 + (s[i] - '0');
		if (conversion > 3000000000L)
			conversion = 3000000000L;
		i++;
	}
	return (conversion * sign);
}

static int	isint(char *s)
{
	int		sign;
	long	conversion;
	int		i;

	sign = 1;
	if (*s == '\0')
		return (0);
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	if (*s == '\0')
		return (0);
	i = 0;
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (0);
		i++;
	}
	conversion = atolong(s, sign);
	return (conversion <= 2147483647 && conversion >= -2147483648);
}

static long	str_to_val(char *s)
{
	int	sign;

	sign = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	return (atolong(s, sign));
}

static int	isduplicate(char *number, char **tab, int i)
{
	long	n;

	n = str_to_val(number);
	i++;
	while (tab[i])
	{
		if (n == str_to_val(tab[i]))
			return (1);
		i++;
	}
	return (0);
}

int	parsing(char **tab)
{
	int	i;

	i = 0;
	if (!tab[0])
	{
		ft_putstr_fd("Error\n", 2);
		return (0);
	}
	while (tab[i])
	{
		if (!isint(tab[i]) || isduplicate(tab[i], tab, i))
		{
			ft_putstr_fd("Error\n", 2);
			return (0);
		}
		i++;
	}
	return (1);
}
