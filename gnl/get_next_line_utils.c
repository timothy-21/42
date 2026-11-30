/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:08:49 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/30 16:47:34 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

t_list	*ft_lstnew(int fd)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (0);
	new->fd = fd;
	new->leftover = malloc(sizeof(char) * 1);
	if (!new->leftover)
	{
		free(new);
		return (0);
	}
	new->leftover[0] = '\0';
	new->status = 0;
	new->next = 0;
	return (new);
}

t_list	*ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new || !lst)
		return (0);
	new->next = 0;
	if (*lst)
		new->next = (*lst);
	*lst = new;
	return (*lst);
}

t_list	*ft_lst_findfd(t_list *lst, int fd)
{
	while (lst)
	{
		if (lst->fd == fd)
			return (lst);
		lst = lst->next;
	}
	return (0);
}
