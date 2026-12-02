/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:53:16 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 18:42:13 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Allocates memory (using malloc)
	Returns a new string
		\	Result of concatenating 's1' & 's2'.

	"\0"	"\0"	= "\0"
	0		0		= segfault?
	malloc fails	= 0

*/

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*joined;
	size_t	s1_len;
	size_t	s2_len;

	if (!s1 || !s2)
		return (0);
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	joined = malloc(s1_len + s2_len + 1);
	if (!joined)
		return (0);
	joined[0] = '\0';
	ft_strlcat(joined, s1, s1_len + s2_len + 1);
	ft_strlcat(joined, s2, s1_len + s2_len + 1);
	return (joined);
}
/*
#include <stdio.h>
int	main(void)
{
	char	*joined;

	joined = ft_strjoin("hello", 0);
	printf("%s", joined);
}
*/
