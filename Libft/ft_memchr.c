/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 11:35:14 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/31 09:44:51 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*str;
	unsigned char	letter;
	size_t			i;

	str = (unsigned char *)s;
	letter = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (str[i] == letter)
		{
			return ((void *)&str[i]);
		}
		i++;
	}
	return (NULL);
}

// #include <stdio.h>
// int main() {
// 	char str[] = "hel\0lo";
// 	char c = 'o';
// 	char *new = ft_memchr(str, c, 4);
// 	printf("%s", new);
// 	return 0;
// }
