*This project has been created as part of the 42 curriculum by njun-hao*

#	FT_PRINTF

####	Description
The goal of this project is to recode *printf()*.

*ft_printf()* does not support *flags, width, precision, length modifiers*. It only supports the conversions listed below.

Supported Conversions
| conversion | description | taken in as
| :--- | :--- | :--- |
| %c | prints a single character | int
| %s | prints a string (as defined by the common C convention) | char *
| %p | the void * pointer argument has to be printed in hexadecimal format | void *
| %d | prints a decimal (base 10) number | int
| %i | prints an integer in base 10 | int
| %u | prints an unsigned decimal (base 10) number | unsigned int
| %x | prints a number in hexadecimal (base 16) lowercase format | unsigned int
| %X | prints a number in hexadecimal (base 16) uppercase format | unsigned int
| %% | prints a percent sign | - |

##	Instructions
Creating the library
```
cd ft_printf
make
```

Using the library
```
cc -I[parent directory of ft_printf.h] *.c libftprintf.a
```

##	Abstract Explanation of the Algorithm
The algorithm is fairly straight forward

```
ft_printf(const char *format, ...)
	int	printed; # number of bytes printed.
	└── while (format[n])
		└── if (format[n] == '%' && is_conversion(format[n + 1]))
				\	printed += handle_conversion(conversion, va_arg(...));
				\	n += 2;
		└── else
			\	printed += write(1, &format[n++], 1);
	└── return(printed)
```

##	Resources
-	https://linux.die.net/man/3/va_arg
-	https://man7.org/linux/man-pages/man3/printf.3.html
