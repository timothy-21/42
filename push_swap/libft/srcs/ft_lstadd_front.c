/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:15:08 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 18:47:18 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new || !lst)
		return ;
	new->next = 0;
	if (*lst)
		new->next = (*lst);
	*lst = new;
}
/*
int	main(void)
{
	t_list	*head;
	char	s[] = "hello";

	head = 0;
	ft_lstadd_front(&head, ft_lstnew(s));
	ft_lstadd_front(&head, 0);
	ft_lstadd_front(&head, ft_lstnew(s));
	ft_lstadd_front(&head, ft_lstnew(s));

	for (int i = 0; i < 4; i++)
	{
		printf("Node %d %p content %s next %p\n", i, head,
			(char *)head->content, head->next);
		head = head->next;
	}
}
*/
