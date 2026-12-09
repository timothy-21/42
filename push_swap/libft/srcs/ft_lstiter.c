/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:04:23 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/29 00:21:02 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
	Iterates through the list

	Applies function 'f' to the content of each node
*/
void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	while (f && lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/*
void	ft_putstr(void *s)
{
	while (*(char *)s)	
		write(1, (char *)s++, 1); 
}

int	main(void)
{
	t_list	*head;

	head = 0;
	//ft_lstadd_back(&head, ft_lstnew(ft_strdup("one")));
	//ft_lstadd_back(&head, ft_lstnew(ft_strdup("two")));
	//ft_lstadd_back(&head, ft_lstnew(ft_strdup("third")));

	ft_lstiter(head, ft_putstr); 
}
*/
