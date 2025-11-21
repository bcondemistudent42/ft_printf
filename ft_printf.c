/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 13:26:48 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/21 18:18:44 by bcondemi         ###   ########.fr       */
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
			i++;
		}
		else
			ft_putchar(format[i]);
		len++; 
		i++;
	}
	va_end(args);
	return (len);
}

int main()
{	
	void *ptr;
	printf("la valeur du return : %d\n",ft_printf("la mienne == %p\n", ptr));
	printf("la valeur du return : %d\n",printf("la mienne == %p\n", ptr));
}