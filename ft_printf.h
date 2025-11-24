/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 14:34:25 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/24 18:07:25 by bcondemi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>
# include <stdint.h>

int	ft_which_format(char c, va_list arg);

int	ft_int_to_hex(unsigned long ptr, int verif, int len);

int	ft_putstr(char *str);

int	ft_putchar(char c);

int	ft_len_hex(unsigned long n);

int	ft_putnbr(int n, int len);

int	ft_unsigned_putnbr(int n, int len);

int	ft_int_to_hex_maj(unsigned long ptr, int verif, int len);

int	ft_printf(const char *format, ...);

#endif 