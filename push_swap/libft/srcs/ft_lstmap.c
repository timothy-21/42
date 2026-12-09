/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:09:36 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/30 18:44:36 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Iterates through lst

	Returns a new list
	\	That filled with f(content)

	Old list is kept untouched.
	New list will be free'ed if one of its node fails to be malloc'ed
*/
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	*new_node;
	void	*content;

	head = 0;
	new_node = 0;
	if (!f)
		return (0);
	while (lst)
	{
		content = f(lst->content);
		new_node = ft_lstnew(content);
		if (!new_node)
		{
			if (del)
				del(content);
			ft_lstclear(&head, del);
			return (0);
		}
		ft_lstadd_back(&head, new_node);
		lst = lst->next;
	}
	return (head);
}

/*
void	*plus_one(void *s)
{
	char	*up_s;
	size_t	n;
	
	//up_s = (char *)s;
	up_s = ft_strdup(s);
	n = 0;
	while (up_s[n])
	{
		up_s[n] += 1;
		n++;
	}
	return (up_s);
}

int	main(void)
{
	t_list	*original;
	t_list	*new;

	original = 0;
	new = 0;
	ft_lstadd_back(&original, ft_lstnew(ft_strdup("123")));
	ft_lstadd_back(&original, ft_lstnew(ft_strdup("456")));
	ft_lstadd_back(&original, ft_lstnew(ft_strdup("789")));
	new = ft_lstmap(original, plus_one, free);
	//	ft_lstclear(&original, free);
	//	ft_lstclear(&new, free);
	while (original)
	{
		printf("ORI %p %s %p\n", original, (char *)original->content,
			original->next);
		original = original->next;
	};
	while (new)
	{
		printf("NEW %p %s %p\n", new, (char *)new->content, new->next);
		new = new->next;
	};
}
*/
