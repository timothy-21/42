/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rrr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 02:28:23 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/13 17:49:18 by njun-hao         ###   ########.fr       */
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
	ft_fdprintf(1, "rra\n");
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
}

void	rrb(t_stack *stack)
{
	t_list	*last;
	t_list	*second_to_last;

	stack->rrb++;
	ft_fdprintf(1, "rrb\n");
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
}

// void	rrr(t_stack *stack)
// {
// 	rra(stack);
// 	rrb(stack);
// 	stack->rra--;
// 	stack->rrb--;
// 	stack->rrr++;
// }
