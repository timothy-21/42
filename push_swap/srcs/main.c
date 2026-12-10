/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:46:56 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 21:57:56 by njun-hao         ###   ########.fr       */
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

void	display_disorder(t_stack *stack)
{
	ft_fdprintf(2, "[bench] disorder:\t%u.", stack->disorder / 100);
	if ((stack->disorder % 100) < 10)
	{
		ft_fdprintf(2, "0");
		if (stack->disorder % 100 == 0)
			ft_fdprintf(2, "0");
		else
			ft_fdprintf(2, "%u", stack->disorder % 100);
	}
	else
		ft_fdprintf(2, "%u", stack->disorder % 100);
	ft_fdprintf(2, "%\n");
}

void	display_strategy(t_stack *stack)
{
	ft_fdprintf(2, "[bench] strategy:\t");
	if (stack->strategy == 0 || stack->strategy == 4)
	{
		ft_fdprintf(2, "Adaptive / ");
		if (stack->disorder < 2000)
			ft_fdprintf(2, "O(n\xC2\xB2)");
		else if (stack->disorder < 5000)
			ft_fdprintf(2, "O(n√n)");
		else
			ft_fdprintf(2, "O(n log n)");
	}
	else if (stack->strategy == 1)
		ft_fdprintf(2, "Simple / O(n\xC2\xB2)");
	else if (stack->strategy == 2)
		ft_fdprintf(2, "Medium / O(n√n)");
	else if (stack->strategy == 3)
		ft_fdprintf(2, "Complex / O(n log n)");
	ft_fdprintf(2, "\n");
}

void	display_ops(t_stack *stack)
{
	unsigned int	total_ops;

	total_ops = stack->sa + stack->sb + stack->ss
		+ stack->pa + stack->pb
		+ stack->ra + stack->rb + stack->rr
		+ stack->rra + stack->rrb + stack->rrr;
	ft_fdprintf(2, "[bench] total_ops:\t%u\n", total_ops);
}

void	display_bench(t_stack *stack)
{
	display_disorder(stack);
	display_strategy(stack);
	display_ops(stack);
}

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
