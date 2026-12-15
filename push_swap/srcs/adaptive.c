/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 23:36:04 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/15 23:48:36 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Low < 0.2 Disorder

	Medium 0.2 <= Disorder < 0.5
	
	High disorder >= 0.5
*/

t_stack	*adaptive_sort(t_stack *stack)
{
	if (stack->disorder < 2000)
		simple_sort(stack);
	else if (stack->disorder >= 2000 && stack->disorder < 5000)
		medium_sort(stack);
	else if (stack->disorder >= 5000)
		complex_sort(stack);
	return (stack);
}
