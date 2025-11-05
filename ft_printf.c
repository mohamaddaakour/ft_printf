/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 14:39:48 by mdaakour          #+#    #+#             */
/*   Updated: 2025/11/03 15:06:56 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handling_format(const char *str, int i, va_list args)
{
	int		length;
	char	c;

	length = 0;
	if (str[i] == 'c')
	{
		c = va_arg(args, int);
		length += write(1, &c, 1);
	}
	else if (str[i] == 's')
		length += process_string(va_arg(args, char *));
	else if (str[i] == 'p')
		length += print_pointer(va_arg(args, unsigned long int));
	else if (str[i] == 'd' || str[i] == 'i')
		length += process_decimal(va_arg(args, int));
	else if (str[i] == 'u')
		length += process_unsigned_decimal(va_arg(args, unsigned int));
	else if (str[i] == 'x')
		length += process_hex(va_arg(args, unsigned int), 0);
	else if (str[i] == 'X')
		length += process_hex(va_arg(args, unsigned int), 1);
	else if (str[i] == '%')
		length += write(1, "%", 1);
	return (length);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		length;

	i = 0;
	length = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			length += handling_format(str, i, args);
		}
		else
		{
			length++;
			write(1, &str[i], 1);
		}
		i++;
	}
	va_end(args);
	return (length);
}
