NAME = push_swap
CC = cc 
CFLAGS = -Wall -Wextra -Werror

SRC = main.c \
		$(wildcard algo/*.c) \
		$(wildcard operations/*.c) \
		$(wildcard parsing/*.c) \
		$(wildcard bench/*.c) \
		$(wildcard utils/*.c)


all: $(NAME)

$(NAME):
	$(CC) $(CFLAGS) $(SRC) -o $(NAME)

clean:


fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re