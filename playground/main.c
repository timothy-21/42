/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:51:07 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/27 21:10:40 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <limits.h>
#include <stdio.h>

/*
	Why memset(x, y, 4) != memcpy(x, y, 4);
*/

void	*ft_memset(void *b, int c, size_t len)
{
	size_t	n;

	n = 0;
	while (n < len)
	{
		((unsigned char *)b)[n] = (unsigned char)c;
		n++;
	}
	return (b);
}

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t	x;
	unsigned char c;

	x = 0;
	while (x < n)
	{
		c = ((unsigned char *)src)[x];
		printf("copying index %zu %d %hhu %08b\n", x, c, c, c);
		((unsigned char *)dst)[x] = ((unsigned char *)src)[x];
		x++;
	}
	return (dst);
}

int	main(void)
{
	int	x = INT_MAX;
	int	y;
  
	y = 0;
	ft_memcpy(&y, &x, 4);


	printf("x = %d  y = %d\n", x, y);
}
