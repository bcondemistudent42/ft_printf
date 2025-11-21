/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_which_format.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 13:33:57 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/21 14:13:44 by bcondemi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


int	ft_which_format(char c, va_list arg)
{
	if (c == 'c')
		return (ft_putchar(va_arg(arg, char)));
	if (c == 's')
		return (ft_putstr(va_arg(arg, char *)));
	if (c == 'p')
		return ('p');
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
		return ('%');z
	return ('0');
}
