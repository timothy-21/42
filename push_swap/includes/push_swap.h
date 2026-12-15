/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:47:23 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/15 23:45:28 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <limits.h>
# include "libft.h"

typedef struct s_stack
{
	t_list			*a;
	t_list			*b;
	unsigned int	size;
	int				bench;
	int				strategy;
	unsigned int	disorder;
	unsigned int	sa;
	unsigned int	sb;
	unsigned int	ss;
	unsigned int	pa;
	unsigned int	pb;
	unsigned int	ra;
	unsigned int	rb;
	unsigned int	rr;
	unsigned int	rra;
	unsigned int	rrb;
	unsigned int	rrr;
}	t_stack;

//		create_stack.c
t_stack				*create_stack(int argc, char **argv);
t_stack				*clear_stack(t_stack *stack);

//		stack_utils.c
t_list				*lst_find_n(t_list *lst, int n);
void				assign_disorder(t_stack *stack);

//		bench.c
void				display_bench(t_stack *stack);

//		operations
void				sa(t_stack *stack);
void				sb(t_stack *stack);
// void				ss(t_stack *stack);
void				pa(t_stack *stack);
void				pb(t_stack *stack);
void				ra(t_stack *stack);
void				rb(t_stack *stack);
// void				rr(t_stack *stack);
void				rra(t_stack *stack);
void				rrb(t_stack *stack);
// void				rrr(t_stack *stack);

//		sorts
t_stack				*simple_sort(t_stack *stack);
t_stack				*medium_sort(t_stack *stack);
t_stack				*complex_sort(t_stack *stack);
t_stack				*adaptive_sort(t_stack *stack);

//		helpers
void				display_stack(t_stack *stack);
int					sorted(t_list *lst);

#endif
