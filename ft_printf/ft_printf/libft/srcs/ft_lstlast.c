/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:36:50 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/25 22:43:42 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	while (lst && lst->next)
		lst = lst->next;
	return (lst);
}
/*
int	main(void)
{
	t_list	*head;

	head = 0;
	ft_lstadd_front(&head, ft_lstnew("bye")); 
	ft_lstadd_front(&head, ft_lstnew("hello")); 
	ft_lstadd_front(&head, ft_lstnew("hello")); 
	ft_lstadd_front(&head, ft_lstnew("hello")); 

	printf("\n%s\n", (char *)ft_lstlast(head)->content);
}
*/
