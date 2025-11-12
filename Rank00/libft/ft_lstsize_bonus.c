/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atomas-p <atomas-p@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 12:37:16 by atomas-p          #+#    #+#             */
/*   Updated: 2025/11/05 14:15:59 by atomas-p         ###   ########.fr       */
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