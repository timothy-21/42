/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 23:19:15 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/30 22:36:59 by njun-hao         ###   ########.fr       */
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

void	disp_list(t_list *lst)
{
	while (lst)
	{
		printf("%s &n=%p fd=%d lo=%s next=%p\n", __func__,
			lst, lst->fd, lst->leftover, lst->next);
		lst=lst->next;
	}
}

int	has_newline(char *s)
{
	int	index;
		
	index = 0;
	while (s && s[index])
	{
		if (s[index] == '\n')
			return (index);
		s++;
	}
	return (-1);
}

void	ft_bzero(void *ptr, size_t size)
{
	while (size--)
		((unsigned char *)ptr)[size] = 0;
}

/*
	Funtion will only be called if bytes read > 0
		
	get the string before the newline
	if theres no newline just return the entire string.
	
*/

char	*extract_line(t_list *node)
{
	int			nl_index;
	char		*line;

	nl_index = has_newline(node->leftover);
	printf("\n%s %s %d\n", __func__, node->leftover, nl_index);
	if (nl_index == -1)
	{
		line = node->leftover;
		node->leftover = 0;
		return (line);
	}
	return (0);
}

char	*get_next_line(int fd)
{
	static t_list	*list = 0;
	char			buffer[BUFFER_SIZE + 1];
	t_list			*node;

	if (read(fd, 0, 0) == -1)
		return (0);
	node = ft_lst_findfd(&list, fd);
	if (!node)
		return (0);
	while (read(fd, buffer, BUFFER_SIZE) == BUFFER_SIZE)
	{
	}
	printf("\n%s %s", __func__, node->leftover);
	return (next_line);
}

#include <fcntl.h>
/*
	Testing

	Example input ./a.out f dir - f f

	gets one line from each argv

	when reading from stdin, it will stop reading after \n is seen or EOF (ctrl-d)
	subsequent calls to stdin in will prompt another line.
*/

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

	printf("BUFFER_SIZE=%d\n\n", BUFFER_SIZE);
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

			printf("GNL RETURNED STRING BELOW\n%s\n", s);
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
