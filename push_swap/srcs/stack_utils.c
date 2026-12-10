/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:20:53 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 18:50:57 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*clear_stack(t_stack *stack)
{
	if (!stack)
		return (0);
	ft_lstclear(&stack->a, free);
	ft_lstclear(&stack->b, free);
	free(stack);
	return (0);
}

/*
	Verifies if theres duplicates

	
	2	->	3 ->	2
	0x0		0x1		0x2
	
	To check if number exists before X node

	t_list *lst_find_n(t_list *, int n)
*/

t_list	*lst_find_n(t_list *lst, int n)
{
	while (lst)
	{
		if (*(int *)lst->content == n)
			return (lst);
		lst = lst->next;
	}
	return (0);
}
