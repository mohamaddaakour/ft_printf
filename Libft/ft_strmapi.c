/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 13:02:51 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/30 11:18:38 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*new_str;
	size_t	i;
	size_t	j;

	if (!s || !f)
		return (NULL);
	i = 0;
	while (s[i])
		i++;
	new_str = (char *)malloc(sizeof(char) * (i + 1));
	if (!new_str)
		return (NULL);
	j = 0;
	while (j < i)
	{
		new_str[j] = f((unsigned int)j, s[j]);
		j++;
	}
	new_str[i] = '\0';
	return (new_str);
}

// #include <stdio.h>

// char to_upper_even(unsigned int i, char c)
// {
//     if (i % 2 == 0 && c >= 'a' && c <= 'z')
//         return c - 32;
//     return c;
// }

// int main()
// {
//     char *str = "hello world";
//     char *result = ft_strmapi(str, to_upper_even);

//     if (result)
//     {
//         printf("%s\n", result); // Output: HeLlO WoRlD
//         free(result);
//     }
//     return 0;
// }
