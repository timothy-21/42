/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 23:19:40 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/09 18:59:35 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif
# ifndef OPEN_MAX
#  define OPEN_MAX 1024
# endif

typedef struct s_state
{
	char		*remains;
	size_t		size;
}	t_state;

//	INTERNALS
void	*free_pointers(void *p1, void *p2, void *p3);
void	*ft_calloc(size_t nmemb, size_t size);

//	MAIN
char	*get_next_line(int fd);

#endif
