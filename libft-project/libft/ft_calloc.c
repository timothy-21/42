/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:42:46 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/25 22:32:04 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*p;

	if ((size_t)-1 / nmemb < size)
		return (0);
	if (nmemb == 0 || size == 0)
		return (malloc(0));
	p = malloc(nmemb * size);
	if (!p)
		return (0);
	return (ft_memset(p, 0, nmemb * size));
}
/*
void	test(void *f(size_t, size_t))
{
	char	*p;
	int		n;
	int		size;

	size = 0;
	p = (char *)f(size, size);
	n = 0;
	printf("\n");
	while (n < (size * size) )
	{
		printf("%d ",  p[n++]);
	}
	free(p);
}

int	main(void)
{
	test(calloc);
	test(ft_calloc);
}
*/
