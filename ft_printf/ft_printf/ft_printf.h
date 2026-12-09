/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:46:01 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/09 18:07:58 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>
# include <stdint.h>

int	display_char(unsigned char c);
int	display_str(char *s);
int	display_addr(void *p);
int	display_nbr(int nbr);
int	is_conversion(char c);
int	ft_printf(const char *s, ...);

#endif
