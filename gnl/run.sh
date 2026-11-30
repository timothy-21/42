#!/bin/bash

clear

if [[ -z "$1" ]]; then
	cc -Wall -Wextra -Werror -g -O0 -fsanitize=address -fno-omit-frame-pointer  *.c;
else
	cc -Wall -Wextra -Werror -g -O0 -fsanitize=address -fno-omit-frame-pointer -D BUFFER_SIZE=$1 *.c;
fi
echo "./a.out get_next_line.c - README.md a.out ../gnl | cat -e";
#./a.out get_next_line.c - README.md a.out ../gnl | cat -e
