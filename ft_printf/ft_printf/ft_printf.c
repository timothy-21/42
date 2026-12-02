/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:38:29 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/02 22:44:04 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/*
	Requirements
	\	Do not implement the buffer management of the original printf()
	\	Your function has to handle the following conversions: cspdiuxX%
	\	Your function will be compared against the original printf()
	\	Following conversions:
		\	%c	|	prints a single character
		\	%s	|	prints a string ( as defined by the common C convention )
		\	%p	|	the void * pointer argument has to be printed in hexadecimal format
		\	%d	|	prints a decimal (base 10) number
		\	%i	|	prints an integer in base 10
		\	%u	|	prints an unsigned decimal (base 10) number
		\	%x	|	prints a number in hexadecimal (base 16) lowercase format
		\	%X	|	prints a number in hexadecimal (base 16) uppercase format
		\	%%	|	prints a percent sign

	Bonus
	\	Manage any combinations of the following flags "-0" 
		\	and field minimum width under all conversions
	\	Manage all the following flags "# +"

	They key to a successful ft_printf is well-structured and extensible code.
*/

/*
	printf

	\	Format of the format string
		\	The format string is a character string
		\	beginning and ending in its initial shift state, if any.
		\	The format string is composed of zero or more directives:
			\	ordinary characters (not %), are copied unchanged to the output stream;
			\	and conversion specifications, each of which results fetching zero
				or more subsequent arguments
			\	each conversion specifications is introduced by the character %,
				and ends with a conversion specifier
				\	In between there may be (in this order) zero or more flags,
					\	minimum field width (optional)
					\	precision (optional)
					\	length modifier (optional)
		\	The overall of the syntax of a conversion specification is
			\	%[argument$][flags][width][.precision][length modifier]conversion
		\	The arguments must correspond properly (after type promotion)
			with the conversion specifier
		\	by default, the arguments are used in the order given
			where each '*' and each conversion specifier asks for the next argument
			(and it is an error if insufficiently many arguments are given)
		\	One can also specify explicitly which argument is taken, at each place
			where an argument is required
			\	by writing "%m$" instead of '%' and "*m$" instead of '*'
				where m denotes the position in the argument list
				\	indexed starting from 1
*/

/*
	1.	Count number of arguments by reading format
		\	if the current character is a '%' and the previous one it not
			\	args_count++;
	2.	while (*format)
		\	if the current character is a '%' and the previous one it not
			\	extract entire conversion
			\	va_args(args, int);
			\	display converted output
		\	format++
*/

int	ft_printf(const char *format, ...)
{
	va_list	ap;

	(void)format;
	return (0);
}

#include <stdio.h>
int	main(void)
{
	printf("%s\n", NULL);
}





































