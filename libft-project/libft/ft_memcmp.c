/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:17:36 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 21:58:55 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*p1;
	unsigned char	*p2;

	p1 = (unsigned char *)s1;
	p2 = (unsigned char *)s2;
	while (n > 0)
	{
		if (*p1 != *p2)
			return (*p1 - *p2);
		p1++;
		p2++;
		n--;
	}
	return (0);
}
/*
#include <string.h>

void	test(int (f)(const void *, const void *, size_t))
{
	char	s1[] = "abcd";
	char	s2[] = "zbcd";
	int		r;

	r = f(s1, s2, 1);
	printf("\n");
	printf("r = %d", r);
}

int	main(void)
{
	test(memcmp);
	test(ft_memcmp);
}
*/
