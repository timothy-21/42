/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:13:56 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/29 00:12:49 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Applies the function 'f' to each character of the string

	index as first arg
	address of the character as second arg, so that it can be modified.
*/
void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	int	index;

	index = 0;
	if (!s || !f)
		return ;
	while (s[index])
	{
		f(index, s + index);
		index++;
	}
}
/*
void	inc_index(unsigned int index, char *cp)
{
	*cp += index;
}

int	main(void)
{
	char	s[] = "01234";

	ft_striteri(s, inc_index);
	printf("%s", s);
}
*/
