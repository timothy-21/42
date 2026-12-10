/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:19:02 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 19:09:56 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_complexity(char *s)
{
	if (!ft_strncmp(s, "--simple", (size_t)-1))
		return (1);
	else if (!ft_strncmp(s, "--medium", (size_t)-1))
		return (2);
	else if (!ft_strncmp(s, "--complex", (size_t)-1))
		return (3);
	else if (!ft_strncmp(s, "--adaptive", (size_t)-1))
		return (4);
	return (0);
}

/*
	Input classifications

		Sequence
		\	--bench	--adaptive	group-ints ints
		Ints
		\	"1 2 3" - group ints, seperated by spaces
			\	split into ["1", "2", "3"]
				\	then individually processed as Int
		Int
		\	isspace, 1 +-, ints, no abcs
		\	ft_atoi()
			number of digits after ft_atoi
			must be equal to the number of digits in string
*/

static long long	ft_atoi_long(char *s)
{
	long long	sign;
	long long	number;
	long long	prev;

	while (*s && *s == ' ')
		s++;
	sign = 1;
	if (*s && (*s == '+' || *s == '-'))
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	number = 0;
	while (*s && ft_isdigit(*s))
	{
		prev = number;
		number = number * 10 + *s - '0';
		if (prev > number)
			return ((long long)INT_MAX + 1);
		s++;
	}
	if (*s != '\0')
		return ((long long)INT_MAX + 1);
	return (number * sign);
}

static void	*free_split(char **split)
{
	int	n;

	n = 0;
	while (split && split[n])
		free(split[n++]);
	free(split);
	return (0);
}

/*
	Responsibility of fill_stack()
	\	convert & verify the string s into a number
	\	then adds it to the back of stack_a
	
	If invalid arguments
		return (null)
*/
static t_stack	*fill_stack(t_stack *stack, char *s)
{
	char		**split;
	int			iter;
	long long	n;
	int			*new;

	iter = 0;
	split = ft_split(s, ' ');
	if (!split)
		return (0);
	while (split[iter])
	{
		n = ft_atoi_long(s);
		if (n < (long long)INT_MIN || n > (long long)INT_MAX
			|| lst_find_n(stack->a, (int)n))
			return (free_split(split));
		new = malloc(sizeof(int));
		if (!new)
			return (free_split(split));
		*new = (int)n;
		ft_lstadd_back(&stack->a, ft_lstnew(new));
		stack->size++;
		iter++;
	}
	free_split(split);
	return (stack);
}

/*
	Responsibility of create_stack
	\	verifies the inputs
		\	returns (null) if invalid
	\	assigns
		\	stack->a
		\	stack->size
		\	stack->bench
		\	stack->strategy
		\	stack->disorder
	\	returns (t_stack);
*/

t_stack	*create_stack(int argc, char **argv)
{
	t_stack	*stack;
	int		n;

	stack = ft_calloc(1, sizeof(t_stack));
	if (!stack)
		return (0);
	n = 1;
	stack->bench = !ft_strncmp(argv[n], "--bench", (size_t)-1);
	if (n < argc && stack->bench)
		n++;
	stack->strategy = get_complexity(argv[n]);
	if (n < argc && stack->strategy)
		n++;
	while (n < argc)
	{
		if (!fill_stack(stack, argv[n]))
			return (clear_stack(stack));
		n++;
	}
	assign_disorder(stack);
	return (stack);
}
