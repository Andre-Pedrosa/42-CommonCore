/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atomas-p <atomas-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 14:44:57 by atomas-p          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2025/11/12 18:05:47 by atomas-p         ###   ########.fr       */
=======
/*   Updated: 2025/11/13 10:19:16 by atomas-p         ###   ########.fr       */
>>>>>>> 42c2952 (Reconnected local repo and added existing files)
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	del(lst->content);
	free(lst);
}
<<<<<<< HEAD

=======
/* 
>>>>>>> 42c2952 (Reconnected local repo and added existing files)
#include <stdio.h>

int main()
{
	char	*str1 = malloc(2);
<<<<<<< HEAD
	char	*str2 = malloc(2);
	char	*str3 = malloc(2);
	char	*str4 = malloc(2);
	
	t_list *node1 = ft_lstnew(str1);
	t_list *node2 = ft_lstnew(str2);
	t_list *node3 = ft_lstnew(str3);
	t_list *node4 = ft_lstnew(str4);

	ft_strlcpy(str1, "1", 2);
	ft_strlcpy(str2, "2", 2);
	ft_strlcpy(str3, "3", 2);
	ft_strlcpy(str4, "4", 2);
	
	
	ft_lstadd_back(&node1, node2);
	ft_lstadd_back(&node1, node3);
	ft_lstadd_back(&node1, node4);
	
	ft_lstdelone(node4, &free);
	node3 ->next = NULL;
	
	t_list *node = node1;
	while (node)
	{
		printf("[%s]", (char *)node->content);
		node = node->next;
	}
	
	ft_lstclear(&node1, &free);
}
=======
	
	t_list *node1 = ft_lstnew(str1);
	
	ft_strlcpy(str1, "1", 2);

	ft_lstdelone(node1, free);
}
 */
>>>>>>> 42c2952 (Reconnected local repo and added existing files)
