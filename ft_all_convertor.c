/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_all_convertor.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 14:13:33 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/21 18:27:24 by bcondemi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "the_header.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
	return (i);
}

int	ft_int_to_hex(int *ptr, int verif)
{
	unsigned long	n;
	char			*hexa_base;
	char *output;

	hexa_base = "0123456789abcdef";
	n = (unsigned long)ptr;
	if (verif == 0)
		ft_putstr("0x");
	if (n > 15)
		ft_int_to_hex((void *)(int *)(n / 16), 1);
	ft_putchar(hexa_base[n % 16]);
	return (ft_len_hex(n));
}

int ft_len_hex(int n)
{	
	int	len;

	len = 0;
	while (n > 15)
	{
		n = n / 16;
		len++;
	}
	len++;
	return (len + 1);
}

