NAME	=	push_swap
CC		=	cc
CFLAGS	=	-Wall -Wextra -Werror -g3
LIBS	=	lib/ft_printf/libftprintf.a	\
			lib/libft/libft.a
FILES	=	src/moves/push_swap.c							\
			src/moves/reverse_rotate.c						\
			src/moves/rotate.c								\
			src/parser/ps_parser_checker.c					\
			src/parser/ps_parser_utils.c					\
			src/parser/ps_parser.c							\
			src/sorting/utils/ps_shift_back.c				\
			src/sorting/utils/ps_stack_biggest_smallest.c	\
			src/sorting/utils/ps_stack_indexer.c			\
			src/sorting/utils/ps_stack_leviosa.c			\
			src/sorting/utils/ps_stack_to_array.c			\
			src/sorting/ps_sort_chunks.c					\
			src/sorting/ps_stack_sort_3_5.c					\
			src/stack/ps_stack_append.c						\
			src/stack/ps_stack_other_opers.c				\
			main.c
OBJS	=	$(FILES:.c=.o)

all: mklibs $(NAME)

mklibs:
	@echo "building !"
	@make -sC lib/libft
	@make -sC lib/ft_printf
	@echo "done ...!"

$(NAME): $(OBJS) $(LIBS)
	@$(CC) -I include/ $(CFLAGS) $^ -o $@

%.o: %.c
	@$(CC) -I include/ $(CFLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJS)
	@echo "cleaning !"
	@make -sC lib/libft clean
	@make -sC lib/ft_printf clean
	@echo "done ...!"

fclean:
	@rm -rf $(OBJS) $(NAME)
	@echo "fully cleaning !"
	@make -sC lib/libft fclean
	@make -sC lib/ft_printf fclean
	@echo "done ...!"

re: fclean all
