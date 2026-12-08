/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:38:29 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/08 22:53:23 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft.h"
#include <stdio.h>
/*
	Requirements
	\	Do not implement the buffer management of the original printf()
	\	Your function has to handle the following conversions: cspdiuxX%
	\	Your function will be compared against the original printf()
	\	Following conversions:
		\	%c	|	prints a single character | int
		\	%s	|	prints a string ( as defined by the common C convention ) | char *
		\	%p	|	the void * pointer argument has to be printed in hexadecimal format | void *
		\	%d	|	prints a decimal (base 10) number | int
		\	%i	|	prints an integer in base 10 | int
		\	%u	|	prints an unsigned decimal (base 10) number | unsigned int
		\	%x	|	prints a number in hexadecimal (base 16) lowercase format | unsigned int
		\	%X	|	prints a number in hexadecimal (base 16) uppercase format | unsigned int
		\	%%	|	prints a percent sign

	Bonus
	\	Manage any combinations of the following flags "-0" 
		\	and field minimum width under all conversions
	\	Manage all the following flags "# +"

	They key to a successful ft_printf is well-structured and extensible code.
	
	%[flags][width][.precision]conversion]

	While its not a valid conversion, continue writing

	Just pass in the address of the argument
*/

int	is_conversion(char c)
{
	return (c == 'c' || c == 's' || c == 'p'
		|| c == 'd' || c == 'i' || c == 'u'
		|| c == 'x' || c == 'X' || c == '%');
}

int	display_char(unsigned char c)
{
	return (write(1, &c, 1));
}

int	handle_conversion(char c, va_list args)
{
	if (c == 'c')
		return (display_char(va_arg(args, int)));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		printed;
	int		n;

	if (!format)
		return (0);
	printed = 0;
	n = 0;
	va_start(args, format);
	while (format[n])
	{
		if (format[n] == '%' && is_conversion(format[n + 1]))
		{
			printed += handle_conversion(format[n + 1], args);
			n = n + 2;
		}
		else
			printed += write(1, &format[n++], 1);
	}
	va_end(args);
	return (printed);
}

int	ft_sum(int count, ...)
{
	va_list	ap;
	va_list	aq;
	int	n;
	int	z;

	n = 5;
	printf("count = %p\n", &count);
	va_start(ap, count);
	printf("count = %p\n", &count);
	while (n--)
	{
		va_copy(aq, ap);
		printf("ap = %p aq = %p\n", ap, aq);
		z = va_arg(aq, int);
		printf("%d\n", z);
		printf("ap = %p aq = %p\n", ap, aq);
		va_end(aq);
	}
	va_end(ap);
	printf("ended %p\n", ap);
	return (0);
}

int	main(void)
{
	printf("ft_printf = %d\n", ft_printf("%c", 200));
	printf("printf = %d\n", printf("%c", 200));
}


































