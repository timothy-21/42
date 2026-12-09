/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_displays.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:57:28 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/09 18:07:53 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft.h"

int	display_char(unsigned char c)
{
	return (write(1, &c, 1));
}

int	display_str(char *s)
{
	if (!s)
		return (write(1, "(null)", ft_strlen("(null)")));
	return (write(1, s, ft_strlen(s)));
}

static int	ft_putaddr_base(char *base, uintptr_t addr, size_t baselen)
{
	int	displayed;

	displayed = 1;
	if (addr / baselen)
		displayed += ft_putaddr_base(base, addr / baselen, baselen);
	ft_putchar_fd(base[(addr % baselen)], 1);
	return (displayed);
}

int	display_addr(void *p)
{
	uintptr_t	addr;

	if (!p)
		return (write(1, "(nil)", ft_strlen("(nil)")));
	addr = (uintptr_t)p;
	ft_putstr_fd("0x", 1);
	return (
		ft_putaddr_base("0123456789abcdef",
			addr, ft_strlen("0123456789abcdef"))
		+ 2
	);
}

int	display_nbr(int nbr)
{
	int	len;

	len = 1 + (nbr < 0);
	ft_putnbr_fd(nbr, 1);
	while (nbr / 10)
	{
		len++;
		nbr /= 10;
	}
	return (len);
}
