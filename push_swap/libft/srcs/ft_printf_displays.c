/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_displays.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:57:28 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 21:49:15 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	display_char(int fd, unsigned char c)
{
	return (write(fd, &c, 1));
}

int	display_str(int fd, char *s)
{
	if (!s)
		return (write(fd, "(null)", ft_strlen("(null)")));
	return (write(fd, s, ft_strlen(s)));
}

static int	ft_putaddr_base(int fd, char *base, uintptr_t addr, size_t baselen)
{
	int	displayed;

	displayed = 1;
	if (addr / baselen)
		displayed += ft_putaddr_base(fd, base, addr / baselen, baselen);
	ft_putchar_fd(base[(addr % baselen)], fd);
	return (displayed);
}

int	display_addr(int fd, void *p)
{
	uintptr_t	addr;

	if (!p)
		return (write(fd, "(nil)", ft_strlen("(nil)")));
	addr = (uintptr_t)p;
	ft_putstr_fd("0x", fd);
	return (
		ft_putaddr_base(fd, "0123456789abcdef",
			addr, ft_strlen("0123456789abcdef"))
		+ 2
	);
}

int	display_nbr(int fd, int nbr)
{
	int	len;

	len = 1 + (nbr < 0);
	ft_putnbr_fd(nbr, fd);
	while (nbr / 10)
	{
		len++;
		nbr /= 10;
	}
	return (len);
}
