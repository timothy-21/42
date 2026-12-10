/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njun-hao <njun-hao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:38:29 by njun-hao          #+#    #+#             */
/*   Updated: 2026/12/10 21:50:30 by njun-hao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	Requirements
	\	Do not implement the buffer management of the original printf()
	\	Your function has to handle the following conversions: cspdiuxX%
	\	Your function will be compared against the original printf()
	\	Following conversions:
		\	%c	|	prints a single character | int
		\	%s	|	prints a string ( as defined by the common C convention ) 
			| char *
		\	%p	|	the void * pointer argument has to be 
					printed in hexadecimal format | void *
		\	%d	|	prints a decimal (base 10) number | int
		\	%i	|	prints an integer in base 10 | int
		\	%u	|	prints an unsigned decimal (base 10) number | unsigned int
		\	%x	|	prints a number in hexadecimal (base 16)
					lowercase format | unsigned int
		\	%X	|	prints a number in hexadecimal (base 16)
					uppercase format | unsigned int
		\	%%	|	prints a percent sign

	Bonus
	\	Manage any combinations of the following flags "-0" 
		\	and field minimum width under all conversions
	\	Manage all the following flags "# +"

	They key to a successful ft_printf is well-structured and extensible code.
	
	%[flags][width][.precision]conversion]

	While its not a valid conversion, continue writing

	Just pass in the address of the argument
*/

int	display_ud(int fd, unsigned int ud)
{
	int	len;

	len = 1;
	if (ud / 10)
		len += display_ud(fd, ud / 10);
	ft_putchar_fd(ud % 10 + '0', fd);
	return (len);
}

int	ft_putud_base(int fd, char *base, unsigned int n, size_t baselen)
{
	int	displayed;

	displayed = 1;
	if (n / baselen)
		displayed += ft_putud_base(fd, base, n / baselen, baselen);
	ft_putchar_fd(base[(n % baselen)], fd);
	return (displayed);
}

int	display_hex(int upper, int fd, unsigned int n)
{
	int		displayed;

	if (upper)
	{
		displayed = ft_putud_base(fd,
				"0123456789ABCDEF", n, ft_strlen("0123456789abcdef"));
	}
	else
	{
		displayed = ft_putud_base(fd,
				"0123456789abcdef", n, ft_strlen("0123456789abcdef"));
	}
	return (displayed);
}

int	handle_conversion(int fd, char c, va_list *args)
{
	if (c == 'c')
		return (display_char(fd, va_arg(*args, int)));
	else if (c == 's')
		return (display_str(fd, va_arg(*args, char *)));
	else if (c == 'p')
		return (display_addr(fd, va_arg(*args, void *)));
	else if (c == 'd')
		return (display_nbr(fd, va_arg(*args, int)));
	else if (c == 'i')
		return (display_nbr(fd, va_arg(*args, int)));
	else if (c == 'u')
		return (display_ud(fd, va_arg(*args, unsigned int)));
	else if (c == 'x')
		return (display_hex(0, fd, va_arg(*args, unsigned int)));
	else if (c == 'X')
		return (display_hex(1, fd, va_arg(*args, unsigned int)));
	else if (c == '%')
		return (write(fd, "%", 1));
	return (0);
}

int	ft_fdprintf(int fd, const char *format, ...)
{
	va_list	args;
	int		printed;
	int		n;

	printed = 0;
	n = 0;
	va_start(args, format);
	while (format && format[n])
	{
		if (format[n] == '%' && is_conversion(format[n + 1]))
		{
			printed += handle_conversion(fd, format[n + 1], &args);
			n = n + 2;
			continue ;
		}
		printed += write(fd, &format[n++], 1);
	}
	va_end(args);
	return (printed);
}
/*
int	main(void)
{
	char	*s;

	s = "hello";
	printf("--- %%c --- \n");
	printf("< ori	returned %d\n", printf("%c", '6'));
	printf("< ft	returned %d\n", ft_printf("%c", '6'));
	printf("< ori	returned %d\n", printf("%c", 0));
	printf("< ft	returned %d\n", ft_printf("%c", 0));
	

	printf("--- %%s --- \n");
	printf("< ori	returned %d\n", printf("%s world", s));
	printf("< ft	returned %d\n", ft_printf("%s world", s));
	printf("< ori	returned %d\n", printf("%s world", (char *)0));
	printf("< ft	returned %d\n", ft_printf("%s world", (char *)0));


	printf("--- %%p --- \n");
	printf("< ori	returned %d\n", printf("%p", s));
	printf("< ft	returned %d\n", ft_printf("%p", s));
	printf("< ori	returned %d\n", printf("%p", (void *)0));
	printf("< ft	returned %d\n", ft_printf("%p", (void *)0));

	
	printf("--- %%d --- \n");
	printf("< ori	returned %d\n", printf("%d", -67));
	printf("< ft	returned %d\n", ft_printf("%d", -67));
	printf("< ori	returned %d\n", printf("%d", 0));
	printf("< ft	returned %d\n", ft_printf("%d", 0));
	

	printf("--- %%i --- \n");
	printf("< ori	returned %d\n", printf("%i", 0x67));
	printf("< ft	returned %d\n", ft_printf("%i", 0x67));
	printf("< ori	returned %d\n", printf("%i", 0));
	printf("< ft	returned %d\n", ft_printf("%i", 0));

	
	printf("--- %%u --- \n");
	printf("< ori	returned %d\n", printf("%u", -67));
	printf("< ft	returned %d\n", ft_printf("%u", -67));
	printf("< ori	returned %d\n", printf("%u", 0));
	printf("< ft	returned %d\n", ft_printf("%u", 0));

	
	printf("--- %%x --- \n");
	printf("< ori	returned %d\n", printf("%x", 16));
	printf("< ft	returned %d\n", ft_printf("%x", 16));
	printf("< ori	returned %d\n", printf("%x", 0));
	printf("< ft	returned %d\n", ft_printf("%x", 0));


	printf("--- %%X --- \n");
	printf("< ori	returned %d\n", printf("%X", 16));
	printf("< ft	returned %d\n", ft_printf("%X", 16));
	printf("< ori	returned %d\n", printf("%X", 0));
	printf("< ft	returned %d\n", ft_printf("%X", 0));
	return (0);
}
*/
