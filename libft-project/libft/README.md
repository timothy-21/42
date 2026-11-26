*This project has been created as part of the 42 curriculum by njun-hao*

##	Libft
######  Description
A library containing reimplementations of functions from the libc, reimplementations adhere strictly to their definitions in the `man` page. The only difference will be their names, which starts with the `ft_` prefix.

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

##  Questions

For the functions that we have to implement that are from the libc, most of them when passed in a null to the functions that accept a pointer it is considered as undefined behaviour.

For example
```
strlen(0)
strdup(0)
atoi(0)
...
```
All segfaults

My question is when implementing functions that are not from the libc, like ft_substr, ft_strjoin, ft_split, ... should we check if the pointer itself is valid or not? What is the "correct" thing to do here? Since if you don't segfault and just return a null, null is also used for when malloc fails
and you're also silently letting it pass? and is it common for functions to accept null when expecting an address?

Same question for functions like
```
void    ft_lstadd_front(t_list **lst, t_list *new)
{
    // should we check for this or do we just let it segfault?
    if (!lst)
        return ;
}
```