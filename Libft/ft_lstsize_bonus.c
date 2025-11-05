/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 15:14:45 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/30 15:09:59 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		count;
	t_list	*current;

	count = 0;
	current = lst;
	while (current)
	{
		count++;
		current = current -> next;
	}
	return (count);
}

// #include <stdio.h>
// int main() {
// 	t_list *node = ft_lstnew("hello");
// 	t_list *node1 = ft_lstnew("world");
// 	node -> next = node1;
// 	int count = ft_lstsize(node);
// 	printf("%d", count);
// 	return 0;
// }
