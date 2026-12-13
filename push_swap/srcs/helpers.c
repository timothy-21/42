/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 17:01:55 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/13 17:48:53 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	display_stack(t_stack *stack)
{
	t_list	*a;
	t_list	*b;

	a = stack->a;
	b = stack->b;
	ft_fdprintf(1, "\n\n");
	while (a || b)
	{
		if (a)
		{
			ft_fdprintf(1, "%d ", *(int *)a->content);
			a = a->next;
		}
		else
			ft_fdprintf(1, "  ");
		if (b)
		{
			ft_fdprintf(1, "%d", *(int *)b->content);
			b = b->next;
		}
		else
			ft_fdprintf(1, " ");
		ft_fdprintf(1, "\n");
	}
	ft_fdprintf(1, "_ _\na b\n");
}

int	sorted(t_list *lst)
{
	while (lst && lst->next)
	{
		if (*(int *)lst->content > *(int *)lst->next->content)
			return (0);
		lst = lst->next;
	}
	return (1);
}
