/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:53:26 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/29 00:12:05 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Allocates memory using malloc()
	
	Returns
		A substring from the string 's'
	
	The substring starts at index 'start' and has a maximum length of 'len'

	Edge Cases
	s = null pointer should just segfault?
	s = "" returns null pointer

	starting index > s len return ""

	What if s is not null terminated?
	\	but then since it provides len theres a hard limit
		\	so it makes sense?

	Verify string first then?
*/

static size_t	count_size(char const *s, unsigned int start, size_t len)
{
	size_t	n;
	size_t	size;

	n = 0;
	size = 0;
	while (s[n] && n != start)
		n++;
	while (s[n + size] && len--)
		size++;
	return (size + 1);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	size;

	substr = 0;
	if (!s)
		return (0);
	size = count_size(s, start, len);
	substr = malloc(size);
	if (!substr)
		return (0);
	ft_strlcpy(substr, (s + start), size);
	return (substr);
}
/*
int	main(void)
{
	char	*substr;
	char	arr[] = { '0', '1', '2', '3', '4', '5', '6', '7' };

	(void)arr;
	substr = ft_substr("hello", 10, 4);
	printf("%d, %s", *substr, substr);
}
*/
