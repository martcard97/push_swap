NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC_DIR = src
OBJ_DIR = obj

LIBFT_DIR = Libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = main.c \
	stack_utils.c \
	ft_sort_stack.c \
	ft_compute_disorder.c \
	parseo.c \
	parseo_utils.c \
	error_utils.c \
	ft_swap.c \
	ft_ss.c \
	ft_sb.c \
	ft_sa.c \
	ft_rrr.c \
	ft_rrb.c \
	ft_rra.c \
	ft_rr.c \
	ft_rot.c \
	ft_rev_rot.c \
	ft_rb.c \
	ft_ra.c \
	ft_push.c \
	ft_pb.c \
	ft_pa.c \
	ft_radix_sort.c \
	ft_push_chunks_to_b.c \
	ft_pull_back_to_a.c \
	ft_get_min_pos.c \
	ft_get_max_pos.c \
	ft_chunk_sort.c \
	ft_sort_two.c \
	ft_sort_three.c \
	ft_sort_four.c \
	ft_sort_five.c \
	simple_turk.c \
	stack_info.c \
	turk_cost.c \
	turk_move.c \
	turk_target.c

OBJS = $(addprefix $(OBJ_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c push_swap.h
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) -I. -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -rf $(OBJ_DIR)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re