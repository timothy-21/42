/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:39:13 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 18:43:05 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Allocates memory using malloc

	Returns
		A copy of 's1' with characters from 'set' removed
		from the beginning and the end

	ft_strtrim("aabbhellobbaa", "abel")
	Returns a
		copy of "hello"

	ft_strtrim(x, 0)
	ft_strtrim(0, x)
		Undefined.

	fails to malloc
		Returns 0 (NULL)

	ft_strtrim("", "")
		Returns a copy of ""

	ft_strtrim("hello", "")
		Returns a copy of "hello"

	ft_strtrim("ablaclab", "abc")
		Returns("lacl")

	ft_strtrim("ablaclab", "abcl")
		Returns("")
	
	1.	last trimmable char from the left
	2.	last trimmable char from the right
*/

/*
	l included
	r included

	x	a	b	c	x
	0	1	2	3	4

	"x" "x"
	0
	0

	l stops at 1
	r stops at 3

	len of string = (r - l) + 1 + 1 (null)
*/

static size_t	in_set(char const *set, char c)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimmed;
	size_t	s1_len;
	size_t	l;
	size_t	r;

	if (!s1 || !set)
		return (0);
	s1_len = ft_strlen(s1);
	l = 0;
	r = 0;
	if (s1_len > 0)
		r = s1_len - 1;
	while (s1_len > 0 && s1[l] && in_set(set, s1[l]))
		l++;
	while (s1_len > 0 && s1[r] && in_set(set, s1[r]))
	{
		if (r == 0)
			break ;
		r--;
	}
	if (l >= r)
		trimmed = ft_strdup("");
	else
		trimmed = ft_substr(s1, l, r - l + 1);
	return (trimmed);
}
/*
int	main(void)
{
	char	*trimmed;

	trimmed = ft_strtrim("zlablaclab", "abc");
	printf("%s\n", trimmed);
	free(trimmed);
}
*/
