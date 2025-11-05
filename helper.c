/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 15:17:53 by mdaakour          #+#    #+#             */
/*   Updated: 2025/11/03 15:20:40 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex(unsigned long int n)
{
	int		length;
	char	*hex;

	length = 0;
	hex = "0123456789abcdef";
	if (n >= 16)
		length += print_hex(n / 16);
	length += write(1, &hex[n % 16], 1);
	return (length);
}

int	print_pointer(unsigned long int ptr)
{
	int		length;
	char	*hex;

	length = 0;
	hex = "0123456789abcdef";
	if (ptr == 0)
		return (write(1, "(nil)", 5));
	length += write(1, "0x", 2);
	if (ptr >= 16)
		length += print_hex(ptr / 16);
	length += write(1, &hex[ptr % 16], 1);
	return (length);
}
