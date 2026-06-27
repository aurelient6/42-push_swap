/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: Carles Llauradó <cllaurad@student.42belg  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/06 21:58:16 by Carles Llaura     #+#    #+#             */
/*   Updated: 2026/05/07 10:27:09 by Carles Llaura    ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	ft_printf_fd(int fd, const char *str, ...);
int	ft_print_char(int c, int fd);
int	ft_print_str(char *str, int fd);
int	ft_print_ptr(void *ptr, int fd);
int	ft_print_int(int n, int fd);
int	ft_print_double(double n, int fd);
int	ft_print_uint(unsigned int n, int fd);
int	ft_print_hex(unsigned int n, int uppercase, int fd);

#endif
