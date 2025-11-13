/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
<<<<<<< HEAD
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
=======
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
>>>>>>> 42c2952 (Reconnected local repo and added existing files)
/*                                                    +:+ +:+         +:+     */
/*   By: atomas-p <atomas-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:37:16 by atomas-p          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2025/11/05 14:15:59 by atomas-p         ###   ########.fr       */
=======
/*   Updated: 2025/11/13 10:13:57 by atomas-p         ###   ########.fr       */
>>>>>>> 42c2952 (Reconnected local repo and added existing files)
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	if (lst == NULL)
		return (0);
	i = 1;
	while (lst->next != NULL)
	{
		lst = lst-> next;
		i++;
	}
	return (i);
}
<<<<<<< HEAD

/* #include "stdio.h"

int main()
{
	t_list *node1 = ft_lstnew((void *)42);
	t_list *node2 = ft_lstnew((void *)42);
	t_list *node3 = ft_lstnew((void *)42);

	node1 ->next = node2;
	node2 ->next = node3;
	printf("\n[%d]\n", ft_lstsize(NULL));
} */
=======
/* 
#include "stdio.h"

int main()
{
	int *n1 = malloc(sizeof(int));
	int *n2 = malloc(sizeof(int));
	int *n3 = malloc(sizeof(int));
	int *n4 = malloc(sizeof(int));
	
	*n1 = 1; *n2 = 2; *n3 = 3; *n4 = 7;
	
	t_list *node1 = ft_lstnew(n1);
	t_list *node2 = ft_lstnew(n2);
	t_list *node3 = ft_lstnew(n3);
	t_list *node4 = ft_lstnew(n4);

	ft_lstadd_back(&node1, node2);
	ft_lstadd_back(&node1, node3);
	ft_lstadd_back(&node1, node4);
	
	printf("\n[%d]\n", ft_lstsize(node3));
	ft_lstclear(&node1, free);
}
 */
>>>>>>> 42c2952 (Reconnected local repo and added existing files)
