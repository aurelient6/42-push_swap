/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Carles Llauradó <cllaurad@student.42belg  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 09:54:10 by Carles Llaura     #+#    #+#             */
/*   Updated: 2026/05/07 10:14:16 by Carles Llaura    ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_hex_ptr(unsigned long n, int fd)
{
	unsigned long	nb;
	int				count;
	char			c;
	char			*digits;

	digits = "0123456789abcdef";
	count = 0;
	nb = n;
	if (nb >= 16)
		count += ft_print_hex_ptr(nb / 16, fd);
	c = digits[n % 16];
	write(fd, &c, 1);
	count++;
	return (count);
}

int	ft_print_ptr(void *ptr, int fd)
{
	unsigned long	nb;
	int				count;

	if (!ptr)
		return (ft_print_str("(nil)", fd));
	count = 2;
	nb = (unsigned long) ptr;
	write(fd, "0x", 2);
	count += ft_print_hex_ptr(nb, fd);
	return (count);
}
