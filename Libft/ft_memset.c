/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 14:27:56 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/30 10:27:43 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*str;
	unsigned char	new;
	unsigned int	i;

	i = 0;
	str = (unsigned char *)s;
	new = (unsigned char)c;
	while (i < n)
	{
		str[i] = new;
		i++;
	}
	return (s);
}

// #include <stdio.h>
// int main() {
// 	char str[] = "hello world";
// 	printf("before: %s\n", str);
// 	ft_memset(str, '!', 4);
// 	printf("after: %s", str);
// 	return 0;
// }
