/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rrr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 02:28:23 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/12 17:40:28 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//	Shift down all elements by one
//	Last node to first node
void	rra(t_stack *stack)
{
	t_list	*last;
	t_list	*second_to_last;

	stack->rra++;
	last = stack->a;
	if (!last || !last->next)
		return ;
	while (last->next)
	{
		if ((last->next)->next == 0)
			second_to_last = last;
		last = last->next;
	}
	second_to_last->next = 0;
	ft_lstadd_front(&stack->a, last);
	ft_fdprintf(1,"rra\n");
}

void	rrb(t_stack *stack)
{
	t_list	*last;
	t_list	*second_to_last;

	stack->rrb++;
	last = stack->b;
	if (!last || !last->next)
		return ;
	while (last->next)
	{
		if ((last->next)->next == 0)
			second_to_last = last;
		last = last->next;
	}
	second_to_last->next = 0;
	ft_lstadd_front(&stack->b, last);
	ft_fdprintf(1,"rrb\n");
}

void	rrr(t_stack *stack)
{
	rra(stack);
	rrb(stack);
	stack->rra--;
	stack->rrb--;
	stack->rrr++;
}
