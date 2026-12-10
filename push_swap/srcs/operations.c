/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 22:19:59 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 22:41:39 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *stack)
{
	t_list	*l;
	t_list	*r;
	void	*temp;

	l = stack->a;
	if (!l || !(l->next))
		return ;
	r = l->next;
	temp = l->content;
	l->content = r->content;
	r->content = temp;
	stack->sa++;
}
void	sb(t_stack *stack)
{
	t_list	*l;
	t_list	*r;
	void	*temp;

	l = stack->b;
	if (!l || !(l->next))
		return ;
	r = l->next;
	temp = l->content;
	l->content = r->content;
	r->content = temp;
	stack->sb++;
}

void	ss(t_stack *stack)
{
	sa(stack);
	sb(stack);
	stack->sa--;
	stack->sb--;
	stack->ss++;
}
/*
void	pa(t_stack *stack)
{

}

void	pb(t_stack *stack)
{

}
*/
