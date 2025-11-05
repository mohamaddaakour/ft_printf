/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mdaakour <mdaakour@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 14:51:01 by mdaakour          #+#    #+#             */
/*   Updated: 2025/10/31 11:33:05 by mdaakour         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new)
		return ;
	new -> next = *lst;
	*lst = new;
}

// #include <stdio.h>
// int main(void)
// {
//     t_list *head = NULL;

//     t_list *node1 = ft_lstnew("Second");
//     t_list *node2 = ft_lstnew("First");

//     ft_lstadd_front(&head, node1);
//     ft_lstadd_front(&head, node2);

//     t_list *current = head;
//     while (current)
//     {
//         printf("%s\n", (char *)current->content);
//         current = current->next;
//     }

//     free(node1);
//     free(node2);
//     return 0;
// }
