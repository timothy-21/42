/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:47:23 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 18:46:58 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <limits.h>
# include "libft.h"

typedef struct s_stack
{
	t_list	*a;
	t_list	*b;
	size_t	size;
	int		bench;
	int		strategy;
	float	disorder;
	size_t	sa;
	size_t	sb;
	size_t	ss;
	size_t	pa;
	size_t	pb;
	size_t	ra;
	size_t	rb;
	size_t	rr;
	size_t	rra;
	size_t	rrb;
	size_t	rrr;
}	t_stack;

t_stack				*create_stack(int argc, char **argv);
t_stack				*clear_stack(t_stack *stack);
t_list				*lst_find_n(t_list *lst, int n);
#endif
