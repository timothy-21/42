/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:52:59 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/29 00:14:07 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Deletes and frees the entire list.

	using function 'del' and free
	sets the pointer to the list to NULL

	algorithm

	hold last node
	move to next node
	free last held node

*/
void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*prev;
	t_list	*curr;

	if (!lst || !del)
		return ;
	curr = *lst;
	while (curr)
	{
		prev = curr;
		curr = curr->next;
		ft_lstdelone(prev, del);
	}
	*lst = 0;
}
/*
int	main(void)
{
	t_list	*head;

	head = 0;
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("one")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("two")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("third")));

	ft_lstclear(&head, free);

	printf("head = %p\n", head); 
}
*/
