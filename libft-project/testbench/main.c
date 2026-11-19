/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 21:07:33 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/19 21:26:37 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"
#include <stdio.h>
#include <ctype.h>

void	test_is_alpha()
{
	int	test_cases[] = {'a', 'b', 0, 7, 'Z'};
	int	len;
	int	n;

	n = 0;
	len = 5;
	printf("--- ft_isalpha ---\n");
	while (n < len)
	{
		printf("Input d: %d c: %c\n", test_cases[n], test_cases[n]);
		printf("libc: %d\nuser: %d\n",  isalpha(test_cases[n]), ft_isalpha(test_cases[n]));
		n++;
	}
}

int	main(void)
{
	test_is_alpha();
	return (0);
}
