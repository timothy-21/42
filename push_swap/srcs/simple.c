/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:16:00 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/12 17:54:46 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	compare_nodes(t_list *n1, t_list *n2)
{
	return (*(int *)(n1->content) > *(int *)(n2->content));
}

/*	
		index	rs_to_top	rrs_to_top
  	4	0		0			-
   	3	1		1			4 - 1
	2	2		2			4 - 2
	1	3		3			4 - 3

	size = 4

	index starts at 0

	index - 0 = rs to top
	if (index != 0)
		size - index = rrs to top
*/

static void	rotate_top_min(t_stack *stack, unsigned int index,
		unsigned int lst_size)
{
	int		rs;
	int		rrs;

	rs = index;
	rrs = lst_size - index;
	if (rs < rrs)
	{
		while (rs--)
			ra(stack);
	}
	else
	{
		while (rrs--)
			rra(stack);
	}
}

static void	move_smallest(t_stack *stack, unsigned int lst_size)
{
	unsigned int	index;
	unsigned int	smallest_index;
	t_list			*head;
	int				*smallest;

	index = 0;
	smallest = 0;
	head = stack->a;
	while (head)
	{
		if (smallest && *smallest > *(int *)(head->content))
		{
			smallest_index = index;
			smallest = (int *)head->content;
		}
		if (!smallest)
		{
			smallest_index = index;
			smallest = (int *)head->content;
		}
		index++;
		head = head->next;
	}
	if (smallest_index != 0)
		rotate_top_min(stack, smallest_index, lst_size);
}

/*
	Algorithm complexity

	Time
		For each node
			move to top of a = n * n;
		pa = n;
		pb = n;
			
			n^2 + 2n = n^2;

	Space
		Isn't space same for all algortihms in push_swap
		since you only have 2 stacks to use
*/

t_stack	*simple_sort(t_stack *stack)
{
	unsigned int	a_size;
	unsigned int	b_size;

	a_size = stack->size;
	b_size = 0;
	if (a_size == 1)
		return (stack);
	if (a_size == 2 && compare_nodes(stack->a, stack->a->next))
	{
		sa(stack);
		return (stack);
	}
	while (a_size)
	{
		move_smallest(stack, a_size);
		pb(stack);
		b_size++;
		a_size--;
	}
	while (b_size--)
		pa(stack);
	return (0);
}
