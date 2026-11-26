/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 19:48:19 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/25 20:41:27 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	strlcat

	strlcat appends the NUL-terminated string src to the end of dst.
		\	It will append at most size - strlen(dst) - 1 bytes.
		\	NUL-terminating the result. 
			(if theres at least an extra byte after traversing dst?)

	returns (slen + (initial length of dst == how much it traversed))
*/

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	int	dlen;

	dlen = 0;
	while (dst[dlen] && size > 0)
	{
		size--;
		dlen++;
	}
	return (dlen + ft_strlcpy(dst + dlen, src, size));
}
/*
#include <bsd/string.h>
#include <stdio.h>
int	main(void)
{
	char	*str1 = calloc(sizeof(char), 100);
	char	*str2 = calloc(sizeof(char), 100);
	char	alphabet[] = "ABCDEFGHIJKLMNOPQRSTUV"; 

	for (int i = -3; i < 13; i++)
	{
		strcpy(str1, "Hello");
		strcpy(str2, "Hello");
		printf("   cat %d returns %zu\t", i,
			strlcat(str1, alphabet, i));
		printf("%s\n", str1);
		printf("ft_cat %d returns %zu\t", i,
			ft_strlcat(str2, alphabet, i));
		printf("%s\n---\n", str2);
	}
}
*/
/*
#include <bsd/string.h>

void	test_function(size_t (*f)(char *, const char *, size_t))
{	
	char	d[10] = "123";
	char	s[10] = "1234";
	int		r;
	int		n;

	r = f(d, s, 10);
	printf("r = %d\n", r);
	n = 0;
	while (n < 10)
		printf("%d ", d[n++]);
	printf("%d", d[n]);
	printf("\n\n");
}

int	main(void)
{
	test_function(strlcat);
	test_function(ft_strlcat);
}
*/
