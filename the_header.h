/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   the_header.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 14:34:25 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/21 19:29:28 by bcondemi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef THE_HEADER_H
#define THE_HEADER_H

# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>

int	ft_which_format(char c, va_list arg);

int	ft_int_to_hex(int *ptr, int verif);

int	ft_putstr(char * str);

int	ft_putchar(char c);

int ft_len_hex(unsigned long n);

#endif 