/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:53:32 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 22:39:25 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	while (n && (*s1 || *s2))
	{
		if (*s1 != *s2)
			return ((unsigned char)*s1 - (unsigned char)*s2);
		s2++;
		s1++;
		n--;
	}
	return (0);
}
/*
#include <string.h>
#include <stdio.h>
void	test(int (*f)(const char *, const char *, size_t))
{
	char	s1[] = "abcde";
	char	s2[] = "\200";
	
	printf("\n");
	printf("%d", f(s1, s2, 5));
}

int	main(void)
{
	test(strncmp);
	test(ft_strncmp);
}
*/
