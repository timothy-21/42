/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:47:48 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 20:52:50 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	l;

	l = ft_strlen(s);
	while (*s)
		s++;
	while (l > 0 && *s != c)
	{
		l--;
		s--;
	}
	if (*s == c)
		return ((char *)s);
	return (0);
}

/*
#include <bsd/string.h>

void	test(char *(f)(const char *, int))
{
	char	*s = strdup("hello");
	//char	s[] = "hello";
	char	*rp;

	rp = (f)(s, 'l');
	printf("\n");
	printf("%s %p", rp, rp);
}

int	main(void)
{
	test(strrchr);
	test(ft_strrchr);
}
*/
