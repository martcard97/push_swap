/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_turk.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:03:45 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 16:35:46 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_back_to_a(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	t_stack	*target;

	while (*stack_b)
	{
		update_pos(*stack_a);
		update_pos(*stack_b);
		target = find_target_a(*stack_b, *stack_a);
		move_to_head(stack_a, target->pos, 'a', data);
		ft_pa(stack_a, stack_b, data);
	}
}

void	ft_simple_turk(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	t_stack	*min_node;

	if (!stack_a || !*stack_a || !stack_b)
		return ;
	if (stack_size(*stack_a) > 3)
		ft_pb(stack_a, stack_b, data);
	if (stack_size(*stack_a) > 3)
		ft_pb(stack_a, stack_b, data);
	while (stack_size(*stack_a) > 3)
	{
		update_pos(*stack_a);
		update_pos(*stack_b);
		set_targets_b(*stack_a, *stack_b);
		set_costs(*stack_a, *stack_b);
		move_cheapest(stack_a, stack_b, data);
	}
	ft_sort_three(stack_a, data);
	push_back_to_a(stack_a, stack_b, data);
	update_pos(*stack_a);
	min_node = find_min(*stack_a);
	move_to_head(stack_a, min_node->pos, 'a', data);
}

void	sort_stack(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	if (!stack_a || !*stack_a || is_sorted(*stack_a))
		return ;
	if (stack_size(*stack_a) == 2)
		ft_sa(stack_a, data);
	else if (stack_size(*stack_a) == 3)
		ft_sort_three(stack_a, data);
	else
		ft_simple_turk(stack_a, stack_b, data);
}
