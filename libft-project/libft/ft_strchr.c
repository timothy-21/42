/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:37:50 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 20:47:32 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

/*

*/

char	*ft_strchr(const char *s, int c)
{
	while (*s && *s != c)
		s++;
	return ((char *)s);
}

/*
#include <bsd/string.h>

void	test(char *(f)(const char *, int))
{
	char	*s = strdup("hello");
	char	*rp;

	rp = (f)(s, 'l');
	printf("\n");
	printf("%s %p", rp, rp);
}


int	main(void)
{
	test(strchr);
	test(ft_strchr);
}
*/
