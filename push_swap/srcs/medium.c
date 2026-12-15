/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:24:52 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/15 15:58:31 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	n * √n

	Look from the perspective of push_swap operations

	divide into √n chunks
	\	how do you achieve this in ps
	
	divide into √n chunks
	7
	2
	6
	12
	9
	15
	5
	3
	4
	11
	13
	10
	1
	16
	8
	14		

	[1234] [5678] [9,10,11,12] [13,14,15,16]

	64 ops max?

	start from the largest chunk

	find numbers belonging to X chunk
	push them to b
		when pushing to b
			while incoming < stack->b top
				rb;
			pb
			last rb count
			rrb;
*/

typedef struct	s_int_index
{
	int				number;
	unsigned int	index;
}	t_int_index;

t_list	*convert_list(t_list *list)
{
	t_list			*new;
	t_int_index		*new_content;
	t_list			*ori_head;

	ori_head = list;
	while (list)
	{
		new_content = ft_calloc(sizeof(t_int_index), 1);
		new_content->number = *(int *)(list->content);
		ft_lstadd_back(&new, ft_lstnew(new_content));
		list = list->next;
	}
	ft_lstclear(&ori_head, free);
	return (new);
}

void	display_s(t_int_index *p)
{
	printf("%d %u\n", p->number, p->index);
}

t_stack	*medium_sort(t_stack *stack)
{
	t_list	*new_a;

	new_a = convert_list(stack->a);
	stack->a = new_a;
	while (new_a)
	{
		display_s(new_a->content);
		new_a = new_a->next;
	}
	return (0);
}
