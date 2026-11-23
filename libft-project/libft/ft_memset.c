/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:05:12 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/20 20:32:34 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

/*
	Fills
		\	first n bytes of the memory area pointed to by s
		\	with the constant byte c	
*/
void	*ft_memset(void *s, int c, size_t n)
{
	while (n--)
		*((unsigned char *)s + n) = (unsigned char)c;
	return (s);
}

#include <string.h>
int	main(void)
{
	char	*arr;
	char	*mine_arr;
	int		i;
	int		size;
	int		val;
	int		miss;

	size = 9;
	val = -1;
	arr = malloc(size);
	mine_arr = malloc(size);
	memset(arr, val, size);
	ft_memset(mine_arr, val, size);
	i = 0;
	miss = 0;
	while (i < size)
	{
		miss = arr[i] != mine_arr[i];
		i++;
	}
	printf("Missed %d\n", miss);
	free(arr);
}
