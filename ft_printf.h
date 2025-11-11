/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 14:25:06 by mdaakour          #+#    #+#             */
/*   Updated: 2025/11/10 09:19:21 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_formats(char c, va_list args);
int	ft_printf(const char *str, ...);
int	ft_putunbr(unsigned int n);
int	ft_putstr(char *s);
int	ft_putchar(int c);
int	ft_puthex(unsigned long n, int upper);
int	ft_putptr(void *ptr);
int	ft_putnbr(long n);

#endif
