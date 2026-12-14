NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC_DIR = src
OBJ_DIR = obj

LIBFT_DIR = Libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = main.c \
	stack_utils.c \
	sort_stack/ft_sort_stack.c \
	sort_stack/ft_compute_disorder.c \
	parseo/parseo.c \
	parseo/parseo_utils.c \
	parseo/error_utils.c \
	moves/ft_swap.c \
	moves/ft_ss.c \
	moves/ft_sb.c \
	moves/ft_sa.c \
	moves/ft_rrr.c \
	moves/ft_rrb.c \
	moves/ft_rra.c \
	moves/ft_rr.c \
	moves/ft_rot.c \
	moves/ft_rev_rot.c \
	moves/ft_rb.c \
	moves/ft_ra.c \
	moves/ft_push.c \
	moves/ft_pb.c \
	moves/ft_pa.c \
	algorithms/sort_radix_alto/ft_radix_sort.c \
	algorithms/sort_chunk_medio/ft_push_chunks_to_b.c \
	algorithms/sort_chunk_medio/ft_pull_back_to_a.c \
	algorithms/sort_chunk_medio/ft_get_min_pos.c \
	algorithms/sort_chunk_medio/ft_get_max_pos.c \
	algorithms/sort_chunk_medio/ft_chunk_sort.c \
	algorithms/sort_2_3_4_5/ft_sort_two.c \
	algorithms/sort_2_3_4_5/ft_sort_three.c \
	algorithms/sort_2_3_4_5/ft_sort_four.c \
	algorithms/sort_2_3_4_5/ft_sort_five.c \
	algorithms/simple_turk/simple_turk.c \
	algorithms/simple_turk/stack_info.c \
	algorithms/simple_turk/turk_cost.c \
	algorithms/simple_turk/turk_move.c \
	algorithms/simple_turk/turk_target.c \
	algorithms/bench/print_bench.c

BONUS_SRCS = stack_utils.c \
	parseo/parseo.c \
	parseo/parseo_utils.c \
	parseo/error_utils.c \
	moves/ft_swap.c \
	moves/ft_rot.c \
	moves/ft_rev_rot.c \
	moves/ft_push.c \
	algorithms/bonus/checker_bonus.c \
	algorithms/bonus/read_bonus.c \
	algorithms/bonus/exec_bonus.c

OBJS = $(addprefix $(OBJ_DIR)/, $(SRCS:.c=.o))
BONUS_OBJS = $(addprefix $(OBJ_DIR)/, $(BONUS_SRCS:.c=.o))

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -L$(LIBFT_DIR) -lft -o $(BONUS_NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c push_swap.h checker_bonus.h
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -I. -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -rf $(OBJ_DIR)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re