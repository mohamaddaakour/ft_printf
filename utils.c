/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 09:10:02 by mdaakour          #+#    #+#             */
/*   Updated: 2025/11/11 09:38:00 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, int upper)
{
	int		len;
	char	c;

	len = 0;
	if (n >= 16)
		len += ft_puthex(n / 16, upper);
	if (upper)
		c = "0123456789ABCDEF"[n % 16];
	else
		c = "0123456789abcdef"[n % 16];
	len += write(1, &c, 1);
	return (len);
}

int	ft_putptr(void *ptr)
{
	unsigned long	addr;
	int				len;

	if (!ptr)
		return (write(1, "(nil)", 5));
	addr = (unsigned long)ptr;
	len = write(1, "0x", 2);
	len += ft_puthex(addr, 0);
	return (len);
}

int	ft_putnbr(long n)
{
	int		len;
	char	c;

	len = 0;
	if (n == -2147483648)
		return (write(1, "-2147483648", 11));
	if (n < 0)
	{
		len += write(1, "-", 1);
		n = -n;
	}
	if (n >= 10)
		len += ft_putnbr(n / 10);
	c = (n % 10) + '0';
	len += write(1, &c, 1);
	return (len);
}
