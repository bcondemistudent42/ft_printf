/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 13:26:48 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/21 19:33:58 by bcondemi         ###   ########.fr       */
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
	char *ptr;
	unsigned long *ptr1;
	char *	ptr2;
	int *ptr3;
	printf("la valeur du return : %d\n",ft_printf("1234%c\n", 'g'));
	printf("la valeur du return : %d\n",printf("1234%c\n", 'g'));
}