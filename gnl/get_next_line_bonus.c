/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 23:19:15 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/16 19:47:35 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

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

	since offset is size_t 
	max filesize = system's architecture, to get the exact byte use SIZE_MAX
*/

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

void	*ft_memjoin(void *a1, void *a2, size_t a1_size, size_t a2_size)
{
	unsigned char	*joined;

	if ((a1_size + a2_size) == 0)
		return (0);
	joined = ft_calloc(1, a1_size + a2_size);
	if (!joined)
		return (0);
	while (a2_size--)
		joined[a1_size + a2_size] = ((unsigned char *)a2)[a2_size];
	while (a1_size--)
		joined[a1_size] = ((unsigned char *)a1)[a1_size];
	if (a1 && a1_size > 0)
		free(a1);
	return (joined);
}

/*
	ft_memdup

   	area	= abc	
	size	= 2

	a	b	c
	0	1	2

	returns ("a\0");

	size = 1
	return ("");
*/

void	*ft_memdup(void *area, size_t size, int null)
{
	unsigned char	*new;
	size_t			n;

	if (size == 0 && null == 0)
		return (0);
	new = ft_calloc(1, size + null);
	if (!new)
		return (0);
	n = 0;
	while (n < size)
	{
		new[n] = ((unsigned char *)area)[n];
		n++;
	}
	if (null)
		new[n] = '\0';
	return (new);
}

/*
	extract_line
	\	size == 0
		\	return NULL
	\	p = find_nl
		\	if !p (nl not found)
			\	return (ft_memdup(remains, state->size + 1)) [ +1 for null term ]
	Extract up to '\n'
 	\	line = ft_memdup(state->remains,
			(p - state->remains + 1['\n']) +1['\0']);
	Removes the extracted part from remains
	\	remains = ft_memdup(p + 1, state->size + 1);

	if (alloc fails)
		return (reset_state(state));
*/

/*
		1	2	3	4	\n	5	6	7	8
		
		0	1	2	3	4	5	6	7	8

		9 - (4 - 0 + 1)	= 9 - 5
						= 4
*/

char	*extract_line(t_state *state)
{
	char	*line;
	char	*temp;
	char	*p;

	line = 0;
	if (!state->remains || state->size == 0)
		return (0);
	p = find_nl(state->remains, state->size);
	if (!p)
	{
		line = ft_memdup(state->remains, state->size, 1);
		free(state->remains);
		state->remains = 0;
		state->size = 0;
		return (line);
	}
	line = ft_memdup(state->remains, (p - state->remains + 1), 1);
	temp = state->remains;
	state->size = state->size - (p - state->remains + 1);
	state->remains = ft_memdup(p + 1, state->size, 0);
	free(temp);
	return (line);
}

char	*get_next_line(int fd)
{
	static t_state	arr[OPEN_MAX];
	char			*buffer;
	ssize_t			bytes_read;

	buffer = ft_calloc(1, BUFFER_SIZE);
	if (!buffer)
		return (free_pointers(buffer, arr[fd].remains, 0));
	while (1)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
			return (free_pointers(buffer, arr[fd].remains, 0));
		if (bytes_read == 0)
			break ;
		arr[fd].remains = ft_memjoin(arr[fd].remains, buffer,
				arr[fd].size, bytes_read);
		if (!arr[fd].remains)
			return (free_pointers(buffer, 0, 0));
		arr[fd].size = arr[fd].size + bytes_read;
		if (bytes_read < BUFFER_SIZE || find_nl(arr[fd].remains, arr[fd].size))
			break ;
	}
	free(buffer);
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
#include <stdio.h>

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
