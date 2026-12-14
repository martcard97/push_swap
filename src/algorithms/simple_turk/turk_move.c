/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_move.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:09:17 by martcard          #+#    #+#             */
/*   Updated: 2026/12/14 16:35:25 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_to_head(t_stack **stack, int pos, char name, t_data *data)
{
	if (!stack || !*stack || pos < 0)
		return ;
	rotate_rest(stack, name, calc_cost(pos, stack_size(*stack)), data);
}

void	rotate_rest(t_stack **stack, char name, int cost, t_data *data)
{
	while (cost > 0)
	{
		if (name == 'a')
			ft_ra(stack, data);
		else
			ft_rb(stack, data);
		cost--;
	}
	while (cost < 0)
	{
		if (name == 'a')
			ft_rra(stack, data);
		else
			ft_rrb(stack, data);
		cost++;
	}
}

void	rotate_both(t_stack **stack_a, t_stack **stack_b,
			int *costs, t_data *data)
{
	while (costs[0] > 0 && costs[1] > 0)
	{
		ft_rr(stack_a, stack_b, data);
		costs[0]--;
		costs[1]--;
	}
	while (costs[0] < 0 && costs[1] < 0)
	{
		ft_rrr(stack_a, stack_b, data);
		costs[0]++;
		costs[1]++;
	}
}

void	move_cheapest(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	int		costs[2];
	t_stack	*cheapest;

	cheapest = find_cheapest(*stack_a);
	if (!cheapest)
		return ;
	costs[0] = cheapest->cost_a;
	costs[1] = cheapest->cost_b;
	rotate_both(stack_a, stack_b, costs, data);
	rotate_rest(stack_a, 'a', costs[0], data);
	rotate_rest(stack_b, 'b', costs[1], data);
	ft_pb(stack_a, stack_b, data);
}
