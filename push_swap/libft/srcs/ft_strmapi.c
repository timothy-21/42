/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:04:37 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 18:46:50 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
	Applies the function f to each character of the string s,
	passing its index as the first argument and the char itself as the second.

	Basically
	\	new_s[index] = f(index, s[index]);
*/

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*applied;
	int		index;

	if (!s || !f)
		return (0);
	applied = malloc(ft_strlen(s) + 1);
	if (!applied)
		return (0);
	index = 0;
	while (s[index])
	{
		applied[index] = f(index, s[index]);
		index++;
	}
	applied[index] = '\0';
	return (applied);
}

/*
char	inc_index(unsigned int index, char c)
{
	return (c + index);
}

int	main(void)
{
	char	*applied;

	applied = ft_strmapi("01234", inc_index);
	printf("%s", applied);
	free(applied);
}
*/
