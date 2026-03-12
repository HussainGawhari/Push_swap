NAME = push_swap

CC = cc
CFLAGS = -Wall -Werror -Wextra
INCLUDES = -Iincludes

SRCS = main.c \
	src/parsing/parse_args.c \
	src/parsing/ft_split.c \
	src/utils/utils.c \
	src/utils/strategy.c \
	src/parsing/ft_atoi.c \
	src/operation/reverse_rotate.c \
	src/operation/rotate.c \
	src/operation/swap.c \
	src/operation/push.c \
	src/operation/real_push.c \
	src/operation/real_swap.c \
	src/operation/real_rotate.c \
	src/operation/real_reverse_rotate.c \
	src/sort/radix_sort.c \
	src/sort/small_sort.c \
	src/sort/chunk_sort.c \
	src/sort/sort_three.c \
	src/sort/is_sorted.c \
	src/stack/stack.c \
	src/bench/bench.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(INCLUDES) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

# Debug target
debug: CFLAGS += -g 
debug: fclean all
	@echo "Compiled $(NAME) with debugging symbols"

.PHONY: all clean fclean re
