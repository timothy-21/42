/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:42:45 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/13 17:43:29 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Radix sort

	Algorithm
		Convert all ints to unsigned int
		INT_MIN becomes 0 in unsigned int

		Then sort them using radix sort
		starting from the rightmost bit

		loop through the entire list 8 times
*/

unsigned int	int_to_uint(int x)
{
	return ((unsigned int)x - (unsigned int)INT_MIN);
}

int	sorted(t_list *lst)
{
	while (lst && lst->next)
	{
		if (*(int *)lst->content > *(int *)lst->next->content)
			return (0);
		lst = lst->next;
	}
	return (1);
}

t_stack	*complex_sort(t_stack *stack)
{
	unsigned int	bits;
	unsigned int	converted;
	unsigned int	size;
	t_list			*sa_p;

	bits = 0;
	while (bits < 32 && !sorted(stack->a))
	{
		sa_p = stack->a;
		size = stack->size;
		while (size--)
		{
			converted = int_to_uint(*(int *)sa_p->content);
			sa_p = sa_p->next;
			if (!((converted >> bits) & 1))
				pb(stack);
			else
				ra(stack);
		}
		while (stack->b)
			pa(stack);
		bits++;
	}
	return (stack);
}
