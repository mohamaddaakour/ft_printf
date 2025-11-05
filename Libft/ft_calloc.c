/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 13:20:58 by mdaakour          #+#    #+#             */
/*   Updated: 2025/11/04 08:56:15 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>

// SIZE_MAX is the largest number size_t can store
void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*new;
	size_t	total;
	size_t	i;

	if (nmemb && size > SIZE_MAX / nmemb)
		return (NULL);
	total = nmemb * size;
	new = (char *)malloc(total);
	if (!new)
		return (NULL);
	i = 0;
	while (i < total)
	{
		new[i] = 0;
		i++;
	}
	return (new);
}

// #include <stdio.h>
// int main()
// {
// 	char *str = ft_calloc(5, sizeof(int));
// 	char *str1 = ft_calloc(5, sizeof(int));
// 	printf("%s", str);
// 	printf("%d", str1[0]);
// 	return 0;
// }
