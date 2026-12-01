/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:55:02 by martcard          #+#    #+#             */
/*   Updated: 2026/12/01 16:03:53 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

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

t_stack	*parse_args(int argc, char **argv);
long	ft_atol(const char *str);
int		check_duplicate(t_stack *stack, int num);
void	free_split(char **split);
void	free_stack(t_stack **stack);
void	error_exit(t_stack **stack, char **split);
t_stack	*create_node(int nbr);
void	add_back(t_stack **stack, t_stack *new_node);
int		is_sorted(t_stack *stack);
int		stack_size(t_stack *stack);
void	assign_index(t_stack *stack);
void	update_pos(t_stack *stack);
t_stack	*find_max(t_stack *stack);
t_stack	*find_min(t_stack *stack);
void	move_to_head(t_stack **stack, int pos, int size, char stack_name);
t_stack	*find_target_b(t_stack *node, t_stack *stack_b);
void	set_targets_b(t_stack *stack_a, t_stack *stack_b);
int		calc_cost(int pos, int size);
void	set_costs(t_stack *stack_a, t_stack *stack_b);
int		ft_abs(int n);
int		total_cost(t_stack *node);
t_stack	*find_cheapest(t_stack *stack_a);
void	rotate_rest(t_stack **stack, char stack_name, int cost);
void	rotate_both(t_stack **stack_a, t_stack **stack_b,
			int *cost_a, int *cost_b);
void	move_cheapest(t_stack **stack_a, t_stack **stack_b);
t_stack	*find_target_a(t_stack *node, t_stack *stack_a);
void	sort_stack(t_stack **stack_a, t_stack **stack_b);
void	ft_sort_three(t_stack **stack_a);
void	turk_sort(t_stack **stack_a, t_stack **stack_b);

#endif