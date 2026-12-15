/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:24:52 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/15 23:35:10 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	n * √n

	Look from the perspective of push_swap operations

	divide into √n chunks
	\	how do you achieve this in ps
	
	divide into √n chunks
	7
	2
	6
	12
	9
	15
	5
	3
	4
	11
	13
	10
	1
	16
	8
	14		

	[1234] [5678] [9,10,11,12] [13,14,15,16]

	64 ops max?

	start from the largest chunk

	find numbers belonging to X chunk
	push them to b
		when pushing to b
			while incoming < stack->b top
				rb;
			pb
			last rb count
			rrb;
*/

t_stack	*medium_sort(t_stack *stack)
{
	(void)stack;
	return (0);
}
