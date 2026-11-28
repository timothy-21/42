/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 15:51:07 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 18:26:27 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <limits.h>
#include <stdio.h>

/*
	Why memset(x, y, 4) != memcpy(x, y, 4);

	1 byte is 8 bits
	how do you get only a bit from a byte?

	
*/

/*
	

*/
void	print_bytes_bits(const void *ptr, size_t size)
{
	const	unsigned char *b;
	size_t	index;
	size_t	shift_by;

	b = ptr;
	index = size;
	while (index--)
	{
		shift_by = CHAR_BIT;
		printf("BYTE: %zu, %c %hhu\n", index + 1, b[index], b[index]);
		while (shift_by--)
			printf("%d ", (b[index] >> shift_by) & 1);
		printf("\n");
	}
}

void	*ft_memset(void *b, int c, size_t len)
{
	size_t	n;

	n = 0;
	while (n < len)
	{
		print_bytes_bits((unsigned char *)&c, 1);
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
		print_bytes_bits(&c, 1);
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
	ft_memset(&y, x, 4);
	printf("x = %d  y = %d\n", x, y);
	ft_memcpy(&y, &x, 4);
	printf("x = %d  y = %d\n", x, y);
}
