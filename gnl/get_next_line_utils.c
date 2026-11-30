/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:08:49 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/30 20:06:02 by njun-hao         ###   ########.fr       */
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
	new->leftover = 0;
	new->status = 0;
	new->next = 0;
	return (new);
}

/*
	Responsibility
		find the node with fd
		creates it if it doesn't exist

	Side Effects
		adds new node to the end of lst if needed

	Returns
		the address of node with fd
		null, if allocation fails

*/
t_list	*ft_lst_findfd(t_list **lst, int fd)
{
	t_list	*temp;

	if (!*lst)
	{
		*lst = ft_lstnew(fd);
		if (!*lst)
			return (0);
		return (*lst);
	}
	temp = *lst;
	while (temp)
	{
		if (temp->fd == fd)
			return (temp);
		if (!temp->next)
			break ;
		temp = temp->next;
	}
	temp->next = ft_lstnew(fd);
	if (!temp->next)
		return (0);
	return (temp->next);
}

size_t	ft_strlen(char *s)
{
	size_t	l;

	l = 0;
	while (s[l])
		l++;
	return (l);
}

char	*ft_strdup(char *s)
{
	size_t	l;
	char	*dup;

	l = ft_strlen(s);
	dup = malloc(l + 1);
	dup[l] = '\0';
	while (l--)
		dup[l] = s[l];
	return (dup);
}

char	*ft_strjoin(char *leftover, char *buffer)
{
	char	*joined;
	size_t	n;
	size_t	z;

	if (!leftover)
		return (ft_strdup(buffer));
	joined = malloc(ft_strlen(leftover) + ft_strlen(buffer) + 1);
	if (!joined)
		return (0);
	n = 0;
	while (leftover[n])
	{
		joined[n] = leftover[n];
		n++;
	}
	z = 0;
	while (buffer[z])
	{
		joined[n + z] = buffer[z];
		z++;
	}
	joined[n + z] = '\0';
	return (joined);
}
