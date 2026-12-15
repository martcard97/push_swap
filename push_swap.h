/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:55:02 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 16:58:25 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "Libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef enum e_strategy
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef enum e_algo
{
	ALGO_NONE,
	ALGO_TURK,
	ALGO_CHUNK,
	ALGO_RADIX
}	t_algo;

typedef struct s_stack
{
	int				nbr;
	int				index;
	int				pos;
	int				cost_a;
	int				cost_b;
	struct s_stack	*target;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

typedef struct s_ops
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_ops;

typedef struct s_data
{
	int		bench;
	int		strategy;
	float	disorder;
	t_algo	algo;
	t_ops	ops;
}	t_data;

//base movs (no imprimen ni cuentan)
void	ft_push(t_stack **src, t_stack **dst);
void	ft_swap(t_stack **stack);
void	ft_rot(t_stack **stack);
void	ft_rev_rot(t_stack **stack);

//movs (imprimen y cuentan)
void	ft_pa(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_pb(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_sa(t_stack **stack_a, t_data *data);
void	ft_sb(t_stack **stack_b, t_data *data);
void	ft_ss(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_ra(t_stack **stack_a, t_data *data);
void	ft_rb(t_stack **stack_b, t_data *data);
void	ft_rr(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_rra(t_stack **stack_a, t_data *data);
void	ft_rrb(t_stack **stack_b, t_data *data);
void	ft_rrr(t_stack **stack_a, t_stack **stack_b, t_data *data);

//parseo
t_stack	*parse_args(int argc, char **argv);
long	ft_atol(const char *str);
int		check_duplicate(t_stack *stack, int num);
void	free_split(char **split);
void	free_stack(t_stack **stack);
void	error_exit(t_stack **stack, char **split);

//utils del stack
t_stack	*create_node(int nbr);
void	add_back(t_stack **stack, t_stack *new_node);
int		is_sorted(t_stack *stack);
int		stack_size(t_stack *stack);
void	assign_index(t_stack *stack);
void	update_pos(t_stack *stack);
t_stack	*find_max(t_stack *stack);
t_stack	*find_min(t_stack *stack);
int		ft_get_max_pos(t_stack *stack);
int		ft_get_min_pos(t_stack *stack);
float	ft_compute_disorder(t_stack *stack);
void	ft_sort_stack(t_stack **stack_a, t_stack **stack_b, t_data *data);

//costes y movimientos (turk)
int		calc_cost(int pos, int size);
int		ft_abs(int n);
int		total_cost(t_stack *node);
void	set_costs(t_stack *stack_a, t_stack *stack_b);
t_stack	*find_cheapest(t_stack *stack_a);
t_stack	*find_target_a(t_stack *node, t_stack *stack_a);
t_stack	*find_target_b(t_stack *node, t_stack *stack_b);
void	set_targets_b(t_stack *stack_a, t_stack *stack_b);
void	move_to_head(t_stack **stack, int pos, char name, t_data *data);
void	rotate_rest(t_stack **stack, char name, int cost, t_data *data);
void	rotate_both(t_stack **stack_a, t_stack **stack_b,
			int *costs, t_data *data);
void	move_cheapest(t_stack **stack_a, t_stack **stack_b, t_data *data);

//algoritmos
void	ft_sort_two(t_stack **stack_a, t_data *data);
void	ft_sort_three(t_stack **stack_a, t_data *data);
void	ft_sort_four(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_sort_five(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_simple_turk(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_chunk_sort(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_radix_sort(t_stack **stack_a, t_stack **stack_b, t_data *data);
void	ft_pull_back_to_a(t_stack **stack_a, t_stack **stack_b,
			t_data *data);
void	ft_push_chunks_to_b(t_stack **stack_a, t_stack **stack_b,
			int range, t_data *data);

//bench
void	print_bench(t_data *data);

#endif
