make -C ../libft/
cp ../libft/libft.a .
#make -C ../libft/ fclean
#cc -Wall -Wextra -Werror -Iinclude *.c libft.a -lbsd -o libft-tester -fsanitize=address;

cc -Wall -Wextra -Werror -Iinclude *.c libft.a -lbsd -o libft-tester;
./libft-tester
