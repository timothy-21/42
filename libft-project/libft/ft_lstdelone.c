/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:49:09 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/29 00:20:40 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Takes a node
	1.	Frees its content using 'del' function
	2.	Then frees the node itself.
*/
void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	lst->next = 0;
	free(lst);
}

/*
int	main(void)
{
	t_list	*head;

	head = ft_lstnew(ft_strdup("67"));
	ft_lstdelone(head, free);
}
*/
