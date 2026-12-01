/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 23:19:15 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/01 18:03:18 by njun-hao         ###   ########.fr       */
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

	{fd(int), offset(size_t)}

	since offset is size_t 
	max filesize = system's architecture, to get the exact byte use SIZE_MAX
*/
#include <stdio.h>

char	*find_nl(char *p, size_t size)
{
	while (size--)
	{
		if (*p == '\n')
			return (p);
		p++;
	}
	return (0);
}

/*
	void	*ft_memjoin(void *a1, void *a2, size_t a1_size, size_t a2_size)

	joins bytes in memory area a1 & s2

	returns
	\	joined bytes of a1 & s2
	\	null if allocation fails
*/

void	*ft_memjoin(void *a1, void *a2, size_t a1_size, size_t a2_size)
{
	unsigned char	*joined;

	if ((a1_size + a2_size) == 0)
		return (0);
	joined = malloc(a1_size + a2_size);
	if (!joined)
		return (0);
	while (a2_size--)
		joined[a1_size + a2_size] = ((unsigned char *)a2)[a2_size];
	while (a1_size--)
		joined[a1_size] = ((unsigned char *)a1)[a1_size];
	return (joined);
}

/*
	void	*ft_memdup(void *area, size_t size)

	malloc(size)
	copies up to size - 1 bytes from area to newly allocated memory
	initializes the last byte in newly allocated memory to null

	ft_memdup(s>ab, (s>size) + 1);

	a	b	'\n'	'\0'

	0	1	2		3

	size = 4
	new[--4] = new[3] = '\0';
*/

void	*ft_memdup(void *area, size_t size)
{
	unsigned char	*new;

	if (size == 0)
		return (0);
	new = malloc(size);
	if (!new)
		return (0);
	new[--size] = '\0';
	while (size--)
		new[size] = ((unsigned char *)area)[size];
	return (new);
}

/*
	n = 0;
	line = 0;
	while (n < (state->size) && state->remains[n] != '\n')
		n++;
	if (state->remains && (n == state->size))
	{
		line = ft_memdup(state->remains, n + 1);
		free(state->remains);
		state->remains = 0;
		state->size = 0;
	}
	else if (state->remains && state->remains[n] == '\n')
	{
		temp = state->remains;
		line = ft_memdup(state->remains, n + 1 + 1);
		if (!line)
			return (0);
		state->remains = ft_memdup((state->remains + n + 1), state->size - n);
		if (!state->remains)
		{
			free(line);
			return (0);
		}
		free(temp);
		state->size = state->size - n - 1;
	}
*/
/*
	Extraction
	
	{
		remains;
		size;
	}

	Once EOF reached (no newline to be found in [size])
		\	remains = 0, size = 0;
	since subsequent reads(fd) would just break
	and to prepare the FD for the next file;

	char	*extract_line(t_state *state);
	
	In the event that newline is found before size
		\	create a copy of remains up until the index of the newline (inclusve)
			\	null terminates after the newline
		\	(newline index + 1) == size
			\	free(state->remains)
			\	state->remains = 0;
			\	state->size = 0;
		\	create a copy of remains starting from the index of the newline + 1;

	a	b	'\n'	c	d

	0	1	2		3	4
 
	size = 1;

	'a'

	0
	
	The initial read will not stop until its EOF || newline
	if (no newline == EOF)
		line = ft_memdup(state->remains,  size + 1);
	else if (newline == not EOF)

	return (line);
*/

char	*extract_line(t_state *state)
{
	char	*line;
	char	*temp;
	char	*p;

	line = 0;
	if (state->size == 0)
		return (0);
	p = find_nl(state->remains, state->size);
	if (!p)
	{
		line = ft_memdup(state->remains, state->size + 1);
		free(state->remains);
		state->remains = 0;
		state->size = 0;
		return (line);
	}
	line = ft_memdup(state->remains, (p - state->remains + 1) + 1);
	temp = state->remains;
	state->size = state->size - (p - state->remains + 1);
	state->remains = ft_memdup(p + 1, state->size + 1);
	free(temp);
	return (line);
}

/*
	Algorithm

	Rules
	\	Do not rely on string functions, '\0' is a trap.
	\	Rely on size_read returned from read();
	
	Checks
	\	Check if readable
		\	not readable? return NULL
	
	//	while not EOF, if an error happens here its gg.
	while (read(fd, buffer, BUFFER_SIZE) == BUFFER_SIZE)
	{
		ft_memjoin(list[fd].remains, buffer, list[fd].size, bytes_read);
	}
*/

char	*get_next_line(int fd)
{
	static t_state	arr[OPEN_MAX];
	char			buffer[BUFFER_SIZE];
	ssize_t			bytes_read;
	char			*temp;

	while (1)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
			return (0);
		if (bytes_read == 0)
			break ;
		temp = arr[fd].remains;
		arr[fd].remains = ft_memjoin(arr[fd].remains, buffer,
				arr[fd].size, bytes_read);
		free(temp);
		if (!arr[fd].remains)
			return (0);
		arr[fd].size = arr[fd].size + bytes_read;
		if (bytes_read < BUFFER_SIZE || find_nl(arr[fd].remains, arr[fd].size))
			break ;
	}
	return (extract_line(&arr[fd]));
}

/*
	Tests Below

	Example input ./a.out f dir - f f

	gets one line from each argv

	when reading from stdin,
		it will stop reading after \n is seen or EOF (ctrl-d)
		subsequent calls to stdin in will prompt another line.
*/
/*
#include <fcntl.h>

int	all_ended(int *ended, int len)
{
	while (len--)
	{
		if (*ended == 0)
			return (0);
		ended++;
	}
	return (1);	
}

int	main(int argc, char *argv[])
{	
	int		*fds;
	int		*ended;
	char	*s;

	printf("Parameters\n");
	printf("BUFFER_SIZE=%d STRUCT_SIZE=%zu OPEN_MAX=%d\n",
		BUFFER_SIZE, sizeof(t_state), OPEN_MAX);
	fds = malloc(sizeof(int) * (argc - 1));
	ended = malloc(sizeof(int) * (argc - 1));	
	argv++;
	for (int i = 0; i < (argc - 1); i++)
	{
		if (argv[i][0] == '-')
			fds[i] = 0;
		else
			fds[i] = open(argv[i], O_RDONLY);
		ended[i] = 0;
		if (fds[i] == -1)
			ended[i] = 1;
	}
	while (!all_ended(ended, argc - 1))
	{
		for (int i = 0; i < (argc - 1); i++)
		{
			printf("\n\n");
			if (ended[i])
			{
				printf("SKIPPING %s SINCE IT ENDED\n", argv[i]);
				continue ;
			}
			printf("GETTING FROM %s\n", argv[i]);
			s = get_next_line(fds[i]);
			printf("GNL RETURNED STRING BELOW\n%s----", s);
			ended[i] = !s;
			if (s)
				free(s);
		}
	}
	for (int i = 0; i < (argc - 1); i++)
		close(fds[i]);
	free(fds);
	free(ended);
	return (0);
}
*/
