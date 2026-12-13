/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 02:17:43 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/13 17:49:24 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//	shift stack 'a' up
//	first node to last
//	second node to head
void	ra(t_stack *stack)
{
	t_list	*temp;

	stack->ra++;
	ft_fdprintf(1, "ra\n");
	temp = stack->a;
	if (!temp || !temp->next)
		return ;
	stack->a = (stack->a)->next;
	ft_lstadd_back(&stack->a, temp);
}

//	shift stack 'b' up
void	rb(t_stack *stack)
{
	t_list	*temp;

	stack->rb++;
	ft_fdprintf(1, "rb\n");
	temp = stack->b;
	if (!temp || !temp->next)
		return ;
	stack->b = (stack->b)->next;
	ft_lstadd_back(&stack->b, temp);
}

// void	rr(t_stack *stack)
// {
// 	ra(stack);
// 	rb(stack);
// 	stack->ra--;
// 	stack->rb--;
// 	stack->rr++;
// }
