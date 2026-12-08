*This project has been created as part of the 42 curriculum by njun-hao*

#	FT_PRINTF





###	Algorithm

```
\	Following conversions:
	\	%c	|	prints a single character
		\	int
	\	%s	|	prints a string ( as defined by the common C convention )
		\	char *
	\	%p	|	the void * pointer argument has to be printed in hexadecimal format
		\	void	*
	\	%d	|	prints a decimal (base 10) number
		\	int
	\	%i	|	prints an integer in base 10
		\	int
	\	%u	|	prints an unsigned decimal (base 10) number
		\	unsigned int
	\	%x	|	prints a number in hexadecimal (base 16) lowercase format
		\	unsigned int
	\	%X	|	prints a number in hexadecimal (base 16) uppercase format
		\	unsinged int
	\	%%	|	prints a percent sign
```

```
ft_printf
├── sda1
└── sda2
    └── vg0-root
        ├── lv_home
        └── lv_var
```


```
%[flags][width][.precision]conversion

Flags
#
	\	x	X
	\	standalone converts x, X to an "alternate form" 0x 0X
0
	\	d	i	u	x	X
	\	zero pads the value
	\	if '-' appears ignore '0'
	\	if a precision is given ignore '0'
-	
	\	pads on the right with spaces based on width
space (' ')
	\	d	i
	\	a blank should be left before a positive number, signed conversions only
+
	\	d	i
	\	'+' overrides space if both are used, signed conversions only

[width]
	\	Converted value will be added with spaces if less than field width

.precision
	\	d	i	u	x	X
		\	.N, means that N is the minmum number of digits to appear
		\	printf("%.5d", 1); // "00001"
	\	s
		\	printf("%.2s", "hello") // "he"

So there is
	1.	converted value
	2.	minimum field width
	3.	the flags, precision and width can come in any sequence
		\	But priority must remain

If invalid input just make sure it doesn't segfault or have memory error
```

```
Do it in reverse, rather than foward looking.

{
	alt
	zero
	space
	plus
	minus
	width
	precision
	arg
}


/*
	printf

	\	Format of the format string
		\	The format string is a character string
		\	beginning and ending in its initial shift state, if any.
		\	The format string is composed of zero or more directives:
			\	ordinary characters (not %), are copied unchanged to the output stream;
			\	and conversion specifications, each of which results fetching zero
				or more subsequent arguments
			\	each conversion specifications is introduced by the character %,
				and ends with a conversion specifier
				\	In between there may be (in this order) zero or more flags,
					\	minimum field width (optional)
					\	precision (optional)
					\	length modifier (optional)
		\	The overall of the syntax of a conversion specification is
			\	%[argument$][flags][width][.precision][length modifier]conversion
				\	im pretty sure we only have to handle	
					\	%[flags][width][.precision]conversion
		\	The arguments must correspond properly (after type promotion)
			with the conversion specifier
		\	by default, the arguments are used in the order given
			where each '*' and each conversion specifier asks for the next argument
			(and it is an error if insufficiently many arguments are given)
		\	One can also specify explicitly which argument is taken, at each place
			where an argument is required
			\	by writing "%m$" instead of '%' and "*m$" instead of '*'
				where m denotes the position in the argument list
				\	indexed starting from 1
*/

/*
	1.	Count number of arguments by reading format
		\	if the current character is a '%' and the previous one it not
			\	args_count++;
	2.	while (*format)
		\	if the current character is a '%' and the previous one it not
			\	extract entire conversion
			\	va_args(args, int);
			\	display converted output
		\	format++

	Flags
		Characters
		#	the value is converted to an "alternate form"
			\	for x, X adds a "0x" / "0X"
		0	the value should be zero padded
			\	d, i, u, x, X
			\	padded on the left with zeros
			\	if the 0 and - flags both appear
				\	0 flag is ignored
			\	if a precision is given with an integer conversion
				(d, i, u x X), the 0 flag is ignored
		-	the converted value is to be left adjusted on the field boundary.
			\	10 = "10   ", pads spaces on the right based on width - overrides a 0
		' '	(a space)
			\	A blank should be left before a positive number (or empty string)
				produced by a signed conversion
		+	A sign (+ or -) should always be placed before a number
			produced by signed conversion
			\	by default, a sign is only used for negative numbers.
			\	A + overrides space if both are used
		[field width]
			\	an optional decimal digit string (with nonzero first digit)
			\	converted value will be padded with spaces if less than field width
			\	in no cases does a nonexistent or small field width cause truncation of a field;
			\	if the result of a conversion is wider than the field width,
				the field is expanded to contain the conversion result
		.	precision
			\	an optional precision, in the form of a period ('.')
				\	d, i, u, x, X
					.5 means that 5 is the minimum number of digits to appear
					printf("%.5d", 1) = "00001"
				\	s
					.5 means that 5 is the maximum number of characters to appear

	Figure out the priority of flags & precision

	Return Value
		Upon successful return, these functions return the number of bytes printed
		(excluding the null byte used to end output to strings)

*/

```