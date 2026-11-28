/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 23:19:15 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/28 19:28:24 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

/*
	Description
	\	write a function that returns a line read from a fd
	\	Repeated calls to the same fd returns the next line.
	\	Should work for stdin
	\	line includes terminating '\n'
		\	unless EOF file is reached, and the file doesn't end with '\n' 
	\	Static Variables
		\	compile with -D BUFFER_SIZE=n defines buffer size for read()
		\	must be able to compile this project with and without the flag
		\	cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 <files>.c
	
	Undefined Behaviours
	\	File associated with the FD is modified after the last call
		\	while read() hasn't reached the EOF
	\	When reading a binary file
		\	you can implement a logical way to handle this if you want to

	Returns
	\	read line
	\	null, when there is nothing else to read, or an error occured

	Does your function still work if the BUFFER_SIZE is 9999?
	If it is 1? 10000000?

	Forbidden
	\	LIBFT
	\	lseek()
	\	global variables


	Bonus
	\	Use only one static variable?
	\	Manage multiple FDs at the same time.
*/
char	*get_next_line(int fd)
{

}

#include <fcntl.h>
int	main(int argc, char *argv[])
{
	int	fd;

	if (argc <= 1)
		return (1);
	fd = open(argv[1]);
	get_next_line(fd);
}
