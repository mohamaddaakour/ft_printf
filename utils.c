/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 14:41:44 by mdaakour          #+#    #+#             */
/*   Updated: 2025/11/03 15:20:30 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Libft/libft.h"

int	process_decimal(int n)
{
	long			new;
	int				length;

	new = (long)n;
	length = 0;
	if (new < 0)
	{
		length += write(1, "-", 1);
		new = -new;
	}
	if (new / 10)
	{
		length += process_decimal(new / 10);
	}
	new = new % 10 + '0';
	length += write(1, &new, 1);
	return (length);
}

// write function return ssize_t (int)
int	process_string(char *c)
{
	if (!c)
		return (write(1, "(null)", 6));
	return (write(1, c, ft_strlen(c)));
}

int	process_hex(unsigned int n, int flag)
{
	int				length;
	unsigned int	digit;
	char			*hex_base;

	length = 0;
	if (flag == 0)
	{
		hex_base = "0123456789abcdef";
	}
	else
	{
		hex_base = "0123456789ABCDEF";
	}
	if (n >= 16)
		length += process_hex(n / 16, flag);
	digit = n % 16;
	length += write(1, &hex_base[digit], 1);
	return (length);
}

int	process_unsigned_decimal(unsigned int n)
{
	int		length;
	char	digit;

	length = 0;
	if (n / 10)
		length += process_unsigned_decimal(n / 10);
	digit = (n % 10) + '0';
	length += write(1, &digit, 1);
	return (length);
}
