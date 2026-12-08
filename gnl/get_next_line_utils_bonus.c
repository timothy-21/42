/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:08:49 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/08 22:25:56 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

void	*free_pointers(void *p1, void *p2, void *p3)
{
	if (p1)
		free(p1);
	if (p2)
		free(p2);
	if (p3)
		free(p3);
	return (0);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*p;
	size_t	n;

	if (nmemb == 0 || size == 0)
		return (malloc(0));
	if ((size_t)-1 / nmemb < size)
		return (0);
	p = malloc(nmemb * size);
	if (!p)
		return (0);
	n = nmemb * size;
	while (n--)
		((unsigned char *)p)[n] = 0;
	return (p);
}
