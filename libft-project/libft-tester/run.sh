make -C ../libft
cc -Wall -Wextra -Werror -I../libft main.c ../libft/libft.a
make -C ../libft fclean
./a.out
rm -rf ./a.out
