/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clear_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:20:53 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 18:21:14 by njun-hao         ###   ########.fr       */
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
