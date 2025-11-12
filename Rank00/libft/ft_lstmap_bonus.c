/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pedrosa7704 <pedrosa7704@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 15:33:27 by atomas-p          #+#    #+#             */
/*   Updated: 2025/11/12 14:12:32 by pedrosa7704      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	*node;
	void	*nc;

	head = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (lst)
	{
		nc = f(lst->content);
		node = ft_lstnew(nc);
		if (!node)
		{
			del(nc);
			ft_lstclear(&head, del);
			return (NULL);
		}
		ft_lstadd_back(&head, node);
		lst = lst ->next;
	}
	return (head);
}
/* 
int main()
{
	int n1 = 1, n2 = 2, n3 = 3;
	
	t_list *list1 = ft_lstnew(&n1);
	t_list *list2;

	ft_lstadd_back(&list1, ft_lstnew(&n2));
	ft_lstadd_back(&list1, ft_lstnew(&n3));

	list2 = ft_lstmap(list1, );
}
 */