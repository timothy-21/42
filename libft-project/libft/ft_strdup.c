/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:05:01 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/24 18:13:02 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

char	*ft_strdup(const char *s)
{
	char	*p;
	size_t	n;

	p = malloc(ft_strlen(s) + 1);
	if (!p)
		return (0);
	n = 0;
	while (s[n])
	{
		p[n] = s[n];
		n++;
	}
	p[n] = 0;
	return (p);
}
/*
#include <string.h>

void	test(char *f(const char *))
{
	char	s[] = "hello";
	char	*p;

	p = f(s);

	printf("\n");
	printf("%s", p);
}

int	main(void)
{
	test(strdup);
	test(ft_strdup);
}
*/
