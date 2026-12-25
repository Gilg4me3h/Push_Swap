NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

COMMON = parsing/stack.c parsing/parsing.c parsing/flags_parsing.c \
	operations/push.c operations/rotate.c operations/rev_rotate.c \
	operations/swap.c utils/lib_tools.c utils/split_util.c \
	utils/utils.c bench/disorder.c

SRC = main.c $(COMMON) algo/adaptative.c algo/complex.c \
	algo/medium.c algo/medium_utils.c algo/simple.c \
	bench/bench.c bench/bench_utils.c

BONUS_SRC = bonus/checker_bonus.c $(COMMON) \
	get_next_line/get_next_line.c get_next_line/get_next_line_utils.c

all: $(NAME)

bonus: checker

$(NAME): $(SRC) push_swap.h Makefile
	$(CC) $(CFLAGS) $(SRC) -o $@

checker: $(BONUS_SRC) push_swap.h get_next_line/get_next_line.h Makefile
	$(CC) $(CFLAGS) $(BONUS_SRC) -o $@

clean:

fclean: clean
	rm -f $(NAME) checker

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re