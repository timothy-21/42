/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:53:26 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 18:40:57 by njun-hao         ###   ########.fr       */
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

	starting index > s len return null?
*/

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	max_substr_len;

	if (!s)
		return (0);
	if ((start + 1) > ft_strlen(s))
		return (0);
	max_substr_len = ft_strlen(s) - (start + 1);
	if (len < max_substr_len)
		max_substr_len = len;
	substr = malloc(max_substr_len + 1);
	if (!substr)
		return (0);
	ft_strlcpy(substr, (s + start), len + 1);
	return (substr);
}

/*
#include <stdio.h>
int	main(void)
{
	char	*substr;

	substr = ft_substr(0, 0, 8);
	printf("%s", substr);
}
*/
