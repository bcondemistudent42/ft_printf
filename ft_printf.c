/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 13:26:48 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/24 15:22:00 by bcondemi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "the_header.h"

int	ft_printf(const char * format, ...)
{
	va_list args;
	int i;
	int	len;

	va_start(args, format);
	i = 0;
	len = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			len += ft_which_format(format[i + 1], args);
			i += 2;		
		}
		len += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (len);
}

int main()
{	
	// char *ptr;
	// unsigned long *ptr1;
	// char *	ptr2;
	// int *ptr3;
	// printf("ma len == %d\n", ft_printf("%%\n", -555));
	// printf("la vrai len == %d\n", printf("%%\n", -555));
	// ft_printf("%u\n", -1);
	// printf("%u\n", -1);
}
