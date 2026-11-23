/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:05:44 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 21:20:21 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

/*
   Scans the intial n bytes of s for the first instance of c
   	\	c and *s are interpreted as unsigned char
*/

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*p;

	p = (unsigned char *)s;
	while (n-- > 0)
	{
		if (p[n] == (unsigned char)c)
			return ((void *)(p + n));
	}
	return (0);
}
/*
#include <string.h>

void	test(void *(f)(const void *, int, size_t))
{
	unsigned char	s[] = {'a', 'b', '\0', '\0', 'l', '\0'};
	unsigned char	*rp;

	rp = f(s, 'l', 10);
	printf("\n");
	printf("%s %p", rp, rp);
}

int	main(void)
{
	test(memchr);
	test(ft_memchr);
}
*/
