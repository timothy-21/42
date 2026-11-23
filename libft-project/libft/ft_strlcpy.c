/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:49:52 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 19:48:00 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

/*
	strlcpy copies strings.
	strlcpy
	\	takes the full size of the buffer, not just the length.
	\	guarantees to NUL-terminate the result
	\	strlcpy() src must be NUL-terminated
	\	copies up to size - 1 chars from the NUL-terminated string src to dst.
	\	NUL-terminated the result.


	size 0, does nothing, returns strlen(src);
	size 1, nul-terminates dst, returns strlen(src);
	size 2+, copies and nul-terms, returns strlen(src);
*/

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	int	l;

	l = ft_strlen(src);
	while (size > 1 && *src)
	{
		*dst++ = *src++;
		size--;
	}
	if (size == 1)
		*dst = '\0';
	return (l);
}

/*
#include <bsd/string.h>

int	main(void)
{
	char	src[10] = "hello";
	char	d[10] = {1};
	int		r;
	int		n;

	n = 0;
	while (n < 10)
	{
		printf("%d ", d[n]);
		n++;
	}

	r = ft_strlcpy(d, src, 0);

	n = 0;
	printf("r = %d\n", r);
	while (n < 10)
	{
		printf("%d ", d[n]);
		n++;
	}
}
*/
