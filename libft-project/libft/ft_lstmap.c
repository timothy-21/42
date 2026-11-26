/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:09:36 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/25 23:27:32 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Iterates through lst

	applies the function 'f' to node->content
	creates a new list from f(node->content)
	'del' function is used to delete content if needed

	algorithm

	prev_content
	curr

	curr->content = f(curr->content);
	del(prev_content);
*/
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	void	*prev;

	head = lst;
	while (lst)
	{
		prev = lst->content;
		lst->content = f(lst->content);
		if (del)
			del(prev);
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
	t_list	*head;

	head = 0;
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("123")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("456")));
	ft_lstadd_back(&head, ft_lstnew(ft_strdup("789")));
	ft_lstmap(head, plus_one, free);
	ft_lstclear(&head, free);
	while (head)
	{
		printf("%p %s %p\n", head, (char *)head->content, head->next);
		head = head->next;
	}

}
*/
