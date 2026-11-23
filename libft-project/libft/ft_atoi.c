/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:21:41 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 22:38:47 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

static int	ft_isspace(char c)
{
	return (c == ' ' || c == '\f' || c == '\n'
		|| c == '\r' || c == '\t' || c == '\v');
}

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	number;

	while (ft_isspace(*nptr))
		nptr++;
	sign = 1;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	number = 0;
	while (ft_isdigit(*nptr))
	{
		number = number * 10 + *nptr - '0';
		nptr++;
	}
	return (number * sign);
}
/*
#include <string.h>

void	test(int f(const char *))
{
	char	s[] = "     		a	+01235";
	int		r;

	(void)s;
	r = f(s);
	printf("\n r = %d", r);
}

int	main(void)
{
	test(atoi);
	test(ft_atoi);
}
*/
