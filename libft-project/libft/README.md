*This project has been created as part of the 42 curriculum by njun-hao*

##	Libft
######  Description
A library containing reimplementations of functions from the libc, reimplementations adhere strictly to their definitions in the `man` page. The only difference will be their names, which starts with the `ft_` prefix.

### Libc Functions
| functions | description |
| - | - |
| ft_isalpha | returns 1 if the character is an alphabet |
| ft_isdigit | returns 1 if the character is a digit |
| ft_isalnum | returns 1 if the character is a digit or alphabet |
| ft_isascii | returns 1 if the character is within ascii range (0 - 127)
| ft_isprint | returns 1 if the character is printable (32 - 126)
| ft_strlen | counts the number of characters in a string
| ft_memset | fill first n bytes of the memory area pointed to by s with the constant byte c
| ft_bzero | writes n zeroed bytes to the memory area pointed to by s
| ft_memcpy |  the memcpy() function copies n bytes from memory area src to memory area dst.  If dst and src overlap, behavior is undefined.
| ft_memmove | the memmove() function copies len bytes from string src to string dst.  The two strings may overlap; the copy is always done in a non-destructive manner.
| ft_strlcpy | copies string, guarantees to nul-terminate if size > 1, copies (size - 1) characters, always returns length of src
| ft_strlcat | concatenate strings, appends up to size - strlen(dst) - 1 character (for null), guarantees to null terminate. Returns number of character traversed for dst + len(src).
| ft_toupper | turns a lowercase alphabet to uppercase
| ft_tolower | turns a uppercase alphabet to lowercase
| ft_strchr | locate character in string, returns the first occurence of c in the string pointer to by s
| ft_strrchr | ft_strchr, but it starts from the back
| ft_strncmp | compares two null-terminated strings up to n characters, characters that appear after a '\0' are not compared. Returns an integer based on the difference of the first occurence where a pair of characters doesn't match
| ft_memchr | scans the memory area pointed to by s for the first occurence of c, both c and s will be interpreted as unsigned char. Returns the first occurence of c, else NULL
| ft_memcmp | compares the first n bytes of memory area s1 & s2, s1 and s2 will be interpreted as unsigned chars, Returns an integer based on the difference of the first occurence where a pair of bytes doesn't match
| ft_strnstr | locates the first occurrence of the null-terminated string little in big, where not more than len characters are searched, characters that appear after a '\0' are not searched. Returns Big if little is an empty string or Null if little occurs nowhere in big or A pointer to the first character of first occurence of little in big.
| ft_atoi | converts the initial portion of the string pointed to by src to int representation. The string may begin with an arbitrary amount of white space (as determined by isspace(3)) followed by a single optional ‘+’ or ‘-’ sign. The remainder of the string is converted to an int, stopping at the first character which is not a valid digit.
| ft_calloc | mallocs(nmemb * size), then initializes the entire allocated memory to zero. If successful, returns a pointer to the start of the allocated memory. If theres an error, NULL.
| ft_strdup | The strdup() function allocates sufficient memory for a copy of the string s1, does the copy, and returns a pointer to it.  The pointer may subsequently be used as an argument to the function free(3). If insufficient memory is available, NULL is returned. |

### Additional Functions
| functions | description |
| - | - |
| ft_substr | Allocates memory (using malloc(3)) and returns a substring from the string ’s’. The substring starts at index ’start’ and has a maximum length of ’len’. Returns a pointer to the start of the substring, NULL if malloc fails
| ft_strjoin | Allocates memory (using malloc(3)) and returns a new string, which is the result of concatenating ’s1’ and ’s2’. Returns a pointer to the start of the new joined string. Returns NULL if the allocation fails.
| ft_strtrim | Allocates memory (using malloc(3)) and returns a copy of ’s1’ with characters from ’set’ removed from the beginning and the end. Returns a pointer to the start of the trimmed string. Returns NULL if the allocation fails
| ft_split | Allocates memory (using malloc(3)) and returns an array of strings obtained by splitting ’s’ using the character ’c’ as a delimiter. Each string in the returned array is allocated independently. The array of pointers itself is also allocated dynamically. The returned array must be NULL terminated. Returns the array of new strings resulting from the split. Returns NULL if the allocation fails.
| ft_itoa | Allocates memory (using malloc(3)) and returns a string representing the integer received as an argument. Negative numbers must be handled. Returns a pointer to the start of the string representing the integer. Returns NULL if the allocation fails
| ft_strmapi | Applies the function f to each character of the string s, passing its index as the first argument and the character itself as the second. A new string is created (using malloc(3)) to store the results from the successive applications of f. Returns a new string created from the successive application of 'f'. Returns NULL if the allocation fails.
| ft_striteri | Applies the function ’f’ to each character of the string passed as argument, passing its index as the first argument. Each character is passed by address to ’f’ so it can be modified if necessary.
| ft_putchar_fd | Outputs the character ’c’ to the specified file descriptor
| ft_putstr_fd | Outputs the string ’s’ to the specified file descriptor.
| ft_putendl_fd | Outputs the string ’s’ to the specified file descriptor followed by a newline.
| ft_putnbr_fd | Outputs the integer ’n’ to the specified file descriptor.

### Linked List
| functions | description |
| - | - |
| ft_lstnew | Allocates memory (using malloc(3)) and returns a new node. The ’content’ member variable is initialized with the given parameter ’content’. The variable ’next’ is initialized to NULL. Returns a pointer to the new node
| ft_lstadd_front | Adds the node ’new’ at the beginning of the list
| ft_lstsize | Counts the number of nodes in the list. Returns the length of the list
| ft_lstlast | Returns the last node of the list.
| ft_lstadd_back | Adds the node ’new’ at the end of the list.
| ft_lstdelone | Takes a node as parameter and frees its content using the function ’del’. Free the node itself but does NOT free the next node.
| ft_lstclear | Deletes and frees the given node and all its successors, using the function ’del’ and free(3). Finally, set the pointer to the list to NULL.
| ft_lstiter | Iterates through the list ’lst’ and applies the function ’f’ to the content of each node.
| ft_lstmap | Iterates through the list ’lst’, applies the function ’f’ to each node’s content, and creates a new list resulting of the successive applications of the function ’f’. The ’del’ function is used to delete the content of a node if needed. Returns the new list. Returns NULL if the allocation fails.

##	Instructions
To create the library ```libft.a```, run `make` in the root directory.
```
make
```
Using the library
```
cc -I[directory to the header file] [your c files] libft.a
```
Remove temporary files
```
make clean
```
Remove temporary files and the library.
```
make fclean
```
Recreate the library.
```
make re
```

##	Resources
-	google
-	man
-	https://www3.ntu.edu.sg/home/ehchua/programming/java/datarepresentation.html

