/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_all_convertor.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bcondemi <bcondemi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 14:13:33 by bcondemi          #+#    #+#             */
/*   Updated: 2025/11/21 14:30:49 by bcondemi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char * str)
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
int ft_put_to_hexa(void *ptr)
{
	long int the_int;
	char *my_base[16];
	int len;

	len = 0;
	my_base = "0123456789abcdef";
	the_int = (long int)(&ptr);
	
	while (the_int > 15)
	{
		len += putchar(my_base[the_int %16]);
		the_int = the_int / 16;
	}
	return (len);
	
}
