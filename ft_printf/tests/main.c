/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:52:57 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/02 20:03:59 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
	How would a test bench work

	Assuming that stdout already writes to file
	an array of array parameters
	For each parameter
	{
		size_t	orignal;
		char	*original_buffer;
		size_t	ft;
		char	*ft_buffer;
		
		original = printf(parameter);
		open > read(fd, original_buffer, all) > empty the file > close(fd)
		ft = printf(parameter);
		open > read(fd, original_buffer, all) > empty the file > close(fd)

		assert(original_buffer, ft_buffer);
		assert(orignal, ft);
	}
*/

#include <stdio.h>
#include <stdarg.h>

int	sum(int	count, ...)
{
	int		total = 0;
	va_list args;

	va_start(args, count);
	for (int i = 0; i < count; i++)
		total += va_arg(args, int);
	va_end(args);
	return (total);
}

int	main(void)
{
	int	s;

	s = sum(3, 1, 2, 3);
	printf("%d\n", s);
}
