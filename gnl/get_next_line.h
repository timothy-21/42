/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42kl.edu.m      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 23:19:40 by njun-hao          #+#    #+#             */
/*   Updated: 2026/11/30 16:47:16 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

typedef struct s_list
{
	int				fd;
	char			*leftover;
	int8_t			status;
	struct	s_list	*next;
}	t_list;

//	MAIN
char			*get_next_line(int fd);

//	UTILS
t_list	*ft_lstnew(int fd);
t_list	*ft_lst_findfd(t_list *lst, int fd);
t_list	*ft_lstadd_front(t_list **lst, t_list *new);

#endif
