NAME        = push_swap
CC          = cc
CFLAGS      = -Wall -Wextra -Werror
RM          = rm -f

# ft_printf Library
PRINTF_DIR  = ft_printf
PRINTF      = $(PRINTF_DIR)/libftprintf.a
PRINTF_INC  = -I $(PRINTF_DIR)

# Includes
INC         = -I . $(PRINTF_INC)

# Source files
SRCS        = main.c \
              parsing.c \
              stack_create.c \
              stack_utils.c \
              stack_utils2.c \
              compute_disorder.c \
              run_sort.c \
              utils.c \
              dispatcher.c \
              sort_three.c \
              sort_four.c \
              sort_five.c \
              sort_simple.c \
              sort_medium.c \
              sort_complex.c \
              bench_utils.c \
              operations/push.c \
              operations/swap.c \
              operations/rotate.c \
              operations/reverse_rotate.c \
              libft/ft_atoi.c \
              libft/ft_isdigit.c \
              libft/ft_putstr_fd.c \
              libft/ft_split.c \
              libft/ft_strcmp.c

OBJS        = $(SRCS:.c=.o)

# Rules
all:        $(NAME)

$(PRINTF):
	@make -C $(PRINTF_DIR)

$(NAME):    $(OBJS) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
	$(RM) $(OBJS)
	@make -C $(PRINTF_DIR) clean

fclean:     clean
	$(RM) $(NAME)
	@make -C $(PRINTF_DIR) fclean

re:         fclean all

.PHONY:     all clean fclean re
