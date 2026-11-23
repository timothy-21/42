/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:05:12 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 14:58:04 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

/*
	Fills
		\	first n bytes of the memory area pointed to by s
		\	with the constant byte c
	
	Why unsigned char
	\	it is the recommended type to use when storing a byte???
	\	unsigned char is guaranteed to be the least significant byte???
	\	char might be -128 ~ 127 when signed
   	\	cause unsigned char represents 'bytes' and 'values' correctly???
		\	like its		0 = 0000 0000
		\					1 = 0000 0001

		\	where as int	0	= 0000 0000
							1	= 0000 0001
							-1	= 1111 1110

	Honestly idk.

*/

void	*ft_memset(void *s, int c, size_t n)
{
	while (n--)
		((unsigned char *)s)[n] = (unsigned char)c;
	return (s);
}
