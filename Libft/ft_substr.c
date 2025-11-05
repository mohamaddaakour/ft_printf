/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:49:10 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/31 10:43:20 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*empty_substr(void)
{
	char	*s;

	s = (char *)malloc(1);
	if (!s)
		return (NULL);
	s[0] = '\0';
	return (s);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	i;
	size_t	str_len;

	str_len = ft_strlen(s);
	if (start >= str_len)
		return (empty_substr());
	if (len > str_len - start)
		len = str_len - start;
	sub = (char *)malloc(sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

// #include <stdio.h>

// int main() {
// 	printf("%s\n", ft_substr("hello", 2, 4));
// 	printf("%s\n", ft_substr("hello", 2, 4)); // prints "llo"
// 	printf("%s\n", ft_substr("hello", 10, 4)); // prints "" (empty string)
// 	printf("%s\n", ft_substr("hello", 1, 2)); // prints "el"
// 	return 0;
// }
