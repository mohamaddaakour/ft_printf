/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 14:25:06 by mdaakour          #+#    #+#             */
/*   Updated: 2025/11/03 15:21:15 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include "Libft/libft.h"

int	process_string(char *c);
int	process_decimal(int n);
int	process_unsigned_decimal(unsigned int n);
int	process_hex(unsigned int n, int flag);
int	handling_format(const char *str, int i, va_list args);
int	ft_printf(const char *str, ...);
int	print_pointer(unsigned long int ptr);
int	print_hex(unsigned long int n);

#endif
