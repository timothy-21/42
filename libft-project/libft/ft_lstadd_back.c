/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:42:38 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/28 18:42:48 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!new || !lst)
		return ;
	last = ft_lstlast(*lst);
	if (!last)
		*lst = new;
	else
		last->next = new;
}

/*
			head
	val		0xn1
	&		0xp1

*/

#include <stdio.h>
int	main(void)
{
	t_list	*head;

	head = 0;
	ft_lstadd_back(&head, ft_lstnew("balls")); 
	ft_lstadd_back(&head, 0);
	ft_lstadd_back(&head, ft_lstnew("baz"));

	for (int i = 0; i < 3; i++)
	{
		printf("Node %d %p %s %p\n", i, head, (char *)head->content, head->next);
		if (head->next)
			head = head->next;
	}
}

