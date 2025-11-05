/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:45:38 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/30 10:26:49 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;
	void			*original_dst;

	original_dst = dest;
	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	while (n > 0)
	{
		*d = *s;
		d++;
		s++;
		n--;
	}
	return (original_dst);
}

// #include <stdio.h>
// int main() {
// 	char str [] = "hello";
// 	char dest [] = "world";
// 	char *new = ft_memcpy(dest, str, 3);
// 	printf("%s", new);
// 	return 0;
// }
