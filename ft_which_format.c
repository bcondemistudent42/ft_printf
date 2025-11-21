/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_which_format.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 13:33:57 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/21 18:27:45 by bcondemi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "the_header.h"

int	ft_which_format(char c, va_list arg)
{
	if (c == 'c')
		return (ft_putchar(va_arg(arg, int)));
	if (c == 's')
		return (ft_putstr(va_arg(arg, char *)));
	if (c == 'p')
		return (ft_int_to_hex(va_arg(arg, void *), 0));
	if (c == 'd')
		return ('d');
	if (c == 'i')
		return ('i');
	if (c == 'u')
		return ('u');
	if (c == 'x')
		return ('x');
	if (c == 'X')
		return ('X');
	if (c == '%')
		return ('%');
	return ('0');
}
