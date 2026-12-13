/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_sp.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 22:19:59 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/13 17:49:14 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//	swap a
void	sa(t_stack *stack)
{
	t_list	*l;
	t_list	*r;
	void	*temp;

	stack->sa++;
	ft_fdprintf(1, "sa\n");
	l = stack->a;
	if (!l || !(l->next))
		return ;
	r = l->next;
	temp = l->content;
	l->content = r->content;
	r->content = temp;
}

//	swap b
void	sb(t_stack *stack)
{
	t_list	*l;
	t_list	*r;
	void	*temp;

	stack->sb++;
	ft_fdprintf(1, "sb\n");
	l = stack->b;
	if (!l || !(l->next))
		return ;
	r = l->next;
	temp = l->content;
	l->content = r->content;
	r->content = temp;
}

// //	swap ab
// void	ss(t_stack *stack)
// {
// 	sa(stack);
// 	sb(stack);
// 	stack->sa--;
// 	stack->sb--;
// 	stack->ss++;
// }

//	take first element of b and put it at the top of a
void	pa(t_stack *stack)
{
	t_list	*next;

	stack->pa++;
	ft_fdprintf(1, "pa\n");
	if (!stack->b)
		return ;
	next = (stack->b)->next;
	ft_lstadd_front(&stack->a, stack->b);
	stack->b = next;
}

//	take first element of a and put it at the top of b
void	pb(t_stack *stack)
{
	t_list	*next;

	stack->pb++;
	ft_fdprintf(1, "pb\n");
	if (!stack->a)
		return ;
	next = (stack->a)->next;
	ft_lstadd_front(&stack->b, stack->a);
	stack->a = next;
}
