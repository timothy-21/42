/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:46:56 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 22:05:50 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Argument Format
		1.	The stack 'a' formatted as a list of integers
			\	(the first argument is the top of the stack)
		2.	An (optional) strategy selector
			\	--simple
			\	--medium
			\	--complex
			\	--adaptive
				\	default if none given

	The program must display 
	\	the smallest list of Push_swap operations possible to
		sort stack a, the smallest number being at the top

	Operations must be separated by a '\n' and nothing else

	The strategy selection must work for ALL VALID INPUTS

	If no parameters are specified, the program must not display anything
		and give the prompt back

	In case of error
		\	it must display "Error" followed by a '\n' on the standard error
			\	Errors include
				\	arguments that are not integers
				\	integers outside the valid range
				\	duplicate values?
	
	Your binary must embed all four strategies
		\	The selected strategy name and complexity class
			must be available in --bench mode
	
	The optional benchmark mode (--bench) must display, after sorting:
		\	The computed disorder ( % with two decimals )
		\	The name of the strategy used and its theoretical complexity class
		\	The total number of operations
		\	The count of each operation type
			(sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr)
	BENCHMARK OUTPUT MUST BE SENT TO STDERR
		\	and only appear when the flag is present
*/

int	main(int argc, char *argv[])
{
	t_stack	*stack;

	stack = create_stack(argc, argv);
	ft_fdprintf(1, "POST CREATE STACK\n");
	ft_fdprintf(1, "ARGC = %d\n", argc);
	while (argc--)
		ft_fdprintf(1, "%s\n", argv[argc]);
	if (!stack)
	{
		ft_fdprintf(1, "Stack creation failed\n");
		return (0);
	}
	ft_fdprintf(1, "NODE = %p\n", lst_find_n(stack->a, 67));
	ft_fdprintf(1, "\nSTACK %p\n", stack);
	display_bench(stack);
	clear_stack(stack);
	return (0);
}
