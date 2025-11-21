/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_all_convertor.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 14:13:33 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/21 19:31:38 by bcondemi         ###   ########.fr       */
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
		write(1, &str[i], 1);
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

int ft_len_hex(unsigned long n)
{	
	int	len;

	len = 0;
	while (n > 16)
	{
		n = n / 16;
		len++;
	}
	return (len + 1);
}
// int main()
// {
// 	printf("%d", ft_len_hex(0x7ffc79d3cae9));
// }