/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:24:52 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/11 21:05:04 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Medium
	
	n square root n

	square root n = chunk size
	

	8	elements
		chunks	= square root of n
				= 2.8
				= 3

		element in chunks	= 8 / 3
							= 2.6
							= 3

	chunk based
		sort chunk
			move chunk

	first moves to pb
		\	each chunk will be sorted


	second moves to pa
		\	entire list sorted?
*/

t_stack	*chunk_sort(t_stack *stack)
{
	(void)stack;
	return (0);
}
