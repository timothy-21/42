/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:00:23 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 15:48:44 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

/*
	Copies n bytes from memory area src to memory area dest.
	The memory areas may overlap.
	The bytes in src are first copied into a temp array
		that does not overlap src or dest.
	Then they're copied from temp to dest.


	If overlap

	s	s	s
		d	d	d
	copy from right

		s	s	s
	d	d	d
	copy from left

	elegant function to determine overlap l/r
*/

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	iter;

	iter = 0;
	while (dest < src && iter < n)
	{
		((unsigned char *)dest)[iter] = ((unsigned char *)src)[iter];
		iter++;
	}
	while (dest > src && n--)
		((unsigned char *)dest)[n] = ((unsigned char *)src)[n];
	return (dest);
}
