/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 17:08:19 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/30 11:09:16 by mdaakour         ###   ########.fr       */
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

int	word_count(const char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

char	*ft_strdup1(const char *s, int len)
{
	char	*new_str;
	int		i;

	new_str = (char *)malloc(sizeof(char) * (len + 1));
	if (!new_str)
		return (NULL);
	i = 0;
	while (i < len)
	{
		new_str[i] = s[i];
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		j;
	int		start;
	int		words;
	char	**split;

	i = 0;
	j = 0;
	words = word_count((char *)s, c);
	split = (char **)malloc(sizeof(char *) * (words + 1));
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			split[j++] = ft_strdup1(s + start, i - start);
		}
	}
	split[j] = NULL;
	return (split);
}

// #include <stdio.h>
// int main(void)
// {
// 	char *str = "      hello world     what are you d     oing";
// 	int words = word_count(str, 'a');
// 	char **new = ft_split(str, 'a');

// 	for (int i = 0; i < words; i++)
// 		printf("%s\n", new[i]);
// 	for (int i = 0; i < words; i++)
// 		free(new[i]);
// 	free(new);

// 	return 0;
// }
