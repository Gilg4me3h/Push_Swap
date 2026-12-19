NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = main.c \
	algo/adaptative.c \
	algo/complex.c \
	algo/medium.c \
	algo/medium_utils.c \
	algo/simple.c \
	operations/push.c \
	operations/rev_rotate.c \
	operations/rotate.c \
	operations/swap.c \
	parsing/flags_parsing.c \
	parsing/parsing.c \
	bench/bench.c \
	bench/bench_utils.c \
	bench/disorder.c \
	utils/lib_tools.c \
	utils/split_util.c \
	utils/utils.c

all: $(NAME)

$(NAME): $(SRC) push_swap.h
	$(CC) $(CFLAGS) $(SRC) -o $@

clean:
	

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re