/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:38:29 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/01 23:14:40 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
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
int	ft_printf(const char *s, ...)
{

}
