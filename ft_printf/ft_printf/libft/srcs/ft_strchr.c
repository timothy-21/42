/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:37:50 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 22:29:55 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s && *s != c)
		s++;
	if (*s == c)
		return ((char *)s);
	return (0);
}
/*
#include <bsd/string.h>
#include <stdio.h>
void	test(char *(f)(const char *, int))
{
	char	s[] = "hello";
	char	*rp;

	rp = (f)(s, 'g');
	printf("\n");
	printf("%s %p", rp, rp);
}


int	main(void)
{
	test(strchr);
	test(ft_strchr);
}
*/
