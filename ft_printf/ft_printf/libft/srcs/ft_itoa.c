/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 18:31:50 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/25 19:03:06 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Allocates memory using malloc

	Returns
		string of n
	
	negative & positive numbers are handled.
*/

/*
	ITOA algorithm

	malloc(len of int)
	fill int
*/

static int	count_digits(int n)
{
	int	digits;

	digits = 1;
	while (n / 10)
	{
		digits++;
		n /= 10;
	}
	return (digits);
}

static int	ft_abs(int n)
{
	if (n < 0)
		return (n * -1);
	return (n);
}

char	*ft_itoa(int n)
{
	char	*alpha;
	int		len;
	int		is_neg;
	int		iter;

	is_neg = (n < 0);
	len = 1 + is_neg + count_digits(n);
	alpha = malloc(len);
	if (!alpha)
		return (0);
	iter = len - 1;
	alpha[iter--] = '\0';
	while (n / 10)
	{
		alpha[iter] = ft_abs(n % 10) + '0';
		n /= 10;
		iter--;
	}
	alpha[iter] = ft_abs(n % 10) + '0';
	if (is_neg)
		alpha[0] = '-';
	return (alpha);
}
/*
#include <limits.h>
int	main(void)
{
	printf("%s\n", ft_itoa(INT_MAX));
	printf("%s\n", ft_itoa(0));
	printf("%s\n", ft_itoa(1000));
	printf("%s\n", ft_itoa(-1000));
	printf("%s\n", ft_itoa(INT_MIN));
}
*/
