/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 12:43:38 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/30 11:24:35 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	const char	*s1;
	const char	*s2;
	size_t		n;

	if (!*little)
		return ((char *)big);
	while (*big && len)
	{
		s1 = big;
		s2 = little;
		n = len;
		while (*s1 == *s2 && n)
		{
			s1++;
			s2++;
			n--;
		}
		if (!*s2)
			return ((char *)big);
		big++;
		len--;
	}
	return (NULL);
}

// #include <stdio.h>
// int main() {
// 	char *str = "hello";
// 	char *lit = "ll";
// 	printf("%s", ft_strnstr(str, lit, 4));
// 	return 0;
// }
