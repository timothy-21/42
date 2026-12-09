*This project has been created as part of the 42 curriculum by njun-hao*

#	Get Next Line

###	Description
The goal of this function is to get the next line from the given file descriptor, a "line" should include the terminating '\n' character, except when the EOF is reached and the file doesn't end with a '\n' character.

##	Instructions
Including the function in your C files
```
[main.c]
#include "get_next_line.h"

main()
{
	int		fd = open([your file], O_RDONLY);
	char	*next_line;

	next_line = get_next_line(fd);
}
```
Compiling
```
cc -Wall -Wextra -Werror -I[parent directory of get_next_line.h] get_next_line.c get_next_line_utils.c main.c
```
Compiling (with BUFFER_SIZE)
```
cc -Wall -Wextra -Werror -I[parent directory of get_next_line.h] -D BUFFER_SIZE=67 get_next_line.c get_next_line_utils.c main.c
```

###	Example Usage

File1
```
Line1
Line2
Line3
Line4
```
```
When calling get_next_line on File1
It should return
"Line1\n" first call
"Line2\n" second
"Line3\n" third
"Line4" fourth
```
When reading from STDIN, it should return a line after '\n' is pressed or CTRL+D (sending an EOF)

##	Abstract Explanation of the Algorithm

#### User Defined Variables
BUFFER_SIZE = 1 (DEFAULT)

#### Variables (used / in the function)
```
#	defines the number of open file descriptor you can have at once
#	If it is undefined by the system, its default is 1024
OPEN_MAX
```
```
typedef struct s_state
{
	char	*remains; # remaining buffer after the last line is extracted
	size_t	size; # number of bytes in remains
} t_state

#	an array of t_state, this will be intialized to zeros since it is a static variable
static t_state		arr[OPEN_MAX]
arr[fd] # gets the state of a fd
```

#### Memory
Memory it'll take up on program start, since it is statically allocated
```
sizeof(t_state) * OPEN_MAX
# assuming that sizeof(t_state) is 16 bytes and OPEN_MAX is 1024
16,384 bytes
```

It'll also allocate memory during runtime for storing strings\
size of allocation is depends on the contents of the file

#### Algorithm

```
get_next_line(fd)
	└── loop
		└── read(fd, buffer, BUFFER_SIZE)
		└── whenever we read, we would join the bytes read
			\	example remains="abc", buffer="def"
			\	remains = ft_memjoin(remains, buffer, t_state.size, size_read)
			\	remains.size = t_state.size + size_read
		└── size_read < BUFFER_SIZE
			break 
		└── after joining the bytes, check remains
			\	if remains contains a '\n'
				\	break
	└── return(extract the line from remains)
```

compared to other algorithms this is less efficient since it needs to re-malloc every read, but im too lazy to recode. To prevent having to re-malloc each read, just malloc more at once, and re-malloc when needed.

#### Undefined Behaviours

Whenever the fd changes in between calls

The function MIGHT also work for extracting newlines from a binary file, but its behaviour is undefined.
```
Example contents in a file
"
\0\0\0\0
byebye
\0\0
"

It should return
"\0\0\0\0\n"
"byebye\n"
"\0\0\n"
"\n"
```

###	Resources
-	google
-	man