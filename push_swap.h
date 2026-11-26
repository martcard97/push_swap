/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:55:02 by martcard          #+#    #+#             */
/*   Updated: 2026/11/26 13:35:05 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

//añadir libft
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

#endif