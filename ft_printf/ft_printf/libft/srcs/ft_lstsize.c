/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:24:11 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/25 22:36:29 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	n;

	n = 0;
	while (lst)
	{
		lst = lst->next;
		n++;
	}
	return (n);
}
/*
int	main(void)
{
	t_list	*head;

	head = 0;
	//ft_lstadd_front(&head, ft_lstnew("h"));
	//ft_lstadd_front(&head, ft_lstnew("x"));
	//ft_lstadd_front(&head, ft_lstnew("z"));
	printf("size = %d\n", ft_lstsize(head));
}
*/
