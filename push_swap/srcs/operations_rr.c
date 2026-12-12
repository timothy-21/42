/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 02:17:43 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/12 17:40:19 by njun-hao         ###   ########.fr       */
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
	temp = stack->a;
	if (!temp || !temp->next)
		return ;
	stack->a = (stack->a)->next;
	ft_lstadd_back(&stack->a, temp);
	ft_fdprintf(1, "ra\n");
}

//	shift stack 'b' up
void	rb(t_stack *stack)
{
	t_list	*temp;

	stack->rb++;
	temp = stack->b;
	if (!temp || !temp->next)
		return ;
	stack->b = (stack->b)->next;
	ft_lstadd_back(&stack->b, temp);
	ft_fdprintf(1,"rb\n");
}

void	rr(t_stack *stack)
{
	ra(stack);
	rb(stack);
	stack->ra--;
	stack->rb--;
	stack->rr++;
}
