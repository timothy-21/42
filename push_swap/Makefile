NAME := push_swap
LIBFT := ./libft/libft.a
SRCS := $(wildcard srcs/*.c)
OBJS := $(SRCS:.c=.o)
CC := cc
CFLAGS := -Wall -Wextra -Werror -I./includes -I./libft/includes
.PHONY: all clean fclean re

debug: $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) -O1 -g -fsanitize=address -fno-omit-frame-pointer $^ -o $(NAME)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $^ -o $@

$(OBJS): %.o: %.c
	$(CC) $(CFLAGS) -c $? -o $@

$(LIBFT):
	$(MAKE) -C ./libft

clean:
	rm -rf $(OBJS)
	$(MAKE) -C ./libft clean

fclean: clean
	rm -rf $(NAME)
	$(MAKE) -C ./libft fclean

re: fclean all

