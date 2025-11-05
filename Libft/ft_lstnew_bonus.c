/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 14:39:43 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/30 11:42:09 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node -> content = content;
	node -> next = NULL;
	return (node);
}

// #include <stdio.h>
// int main() {
// 	t_list *node;
// 	node = ft_lstnew("alaffaklfljafjkflfafjkkfjafklj");
// 	printf("%s\n", (char *)node -> content);
// 	return 0;
// }
