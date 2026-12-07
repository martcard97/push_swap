/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_turk.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:03:45 by martcard          #+#    #+#             */
/*   Updated: 2026/12/07 17:04:46 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_back_to_a(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*target;

	while (*stack_b)
	{
		update_pos(*stack_a);
		update_pos(*stack_b);
		target = find_target_a(*stack_b, *stack_a);
		move_to_head(stack_a, target->pos, stack_size(*stack_a), 'a');
		ft_pa(stack_a, stack_b);
	}
}

void	ft_simple_turk(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*min_node;

	if (!stack_a || !*stack_a || !stack_b)
		return ;
	if (stack_size(*stack_a) > 3)
		ft_pb(stack_a, stack_b);
	if (stack_size(*stack_a) > 3)
		ft_pb(stack_a, stack_b);
	while (stack_size(*stack_a) > 3)
	{
		update_pos(*stack_a);
		update_pos(*stack_b);
		set_targets_b(*stack_a, *stack_b);
		set_costs(*stack_a, *stack_b);
		move_cheapest(stack_a, stack_b);
	}
	ft_sort_three(stack_a);
	push_back_to_a(stack_a, stack_b);
	update_pos(*stack_a);
	min_node = find_min(*stack_a);
	move_to_head(stack_a, min_node->pos, stack_size(*stack_a), 'a');
}

void	sort_stack(t_stack **stack_a, t_stack **stack_b)
{
	if (!stack_a || !*stack_a || is_sorted(*stack_a))
		return ;
	if (stack_size(*stack_a) == 2)
		ft_sa(stack_a);
	else if (stack_size(*stack_a) == 3)
		ft_sort_three(stack_a);
	else
		ft_simple_turk(stack_a, stack_b);
}
