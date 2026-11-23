/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:59:06 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/23 22:21:15 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers.h"

/*
	Locates the first occurrence of the null-term'ed string little in big
	\	where not more than len characters are searched
	\	characters that appear after a '\0' are not searched

	Returns
		Big if little is an empty string
		Null if little occurs nowhere in big
		A pointer to the first character of first occurrence of little in big.	
*/

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	little_len;

	if (*little == '\0')
		return ((char *)big);
	little_len = ft_strlen(little);
	while (len && little_len <= len && *big)
	{
		if (ft_strncmp(big, little, little_len) == 0)
			return ((char *)big);
		len--;
		big++;
	}
	return (0);
}

/*
#include <bsd/string.h>

void	test(char *f(const char *, const char *, size_t))
{
	char	big[] = "Foo Bar Baz";
	char	l[] = "Bar";
	char	*rp;

	(void)big, (void)l;
	rp = f(big, l, 7);

	printf("\n%s %p", rp, rp);
}

int	main(void)
{
	test(strnstr);
	test(ft_strnstr);
}
*/
