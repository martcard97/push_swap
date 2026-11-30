/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_move.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:09:17 by martcard          #+#    #+#             */
/*   Updated: 2026/11/30 18:42:26 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_to_head(t_stack **stack, int pos, int size, char stack_name)
{
	if (!stack || !*stack || pos < 0 || size <= 0)
		return ;
	rotate_rest(stack, stack_name, calc_cost(pos, size));
}

void	rotate_rest(t_stack **stack, char stack_name, int cost)
{
	while (cost > 0)
	{
		if (stack_name == 'a')
			ft_ra(stack);
		else
			ft_rb(stack);
		cost--;
	}
	while (cost < 0)
	{
		if (stack_name == 'a')
			ft_rra(stack);
		else
			ft_rrb(stack);
		cost++;
	}
}

void	rotate_both(t_stack **stack_a, t_stack **stack_b,
			int *cost_a, int *cost_b)
{
	while (*cost_a > 0 && *cost_b > 0)
	{
		ft_rr(stack_a, stack_b);
		(*cost_a)--;
		(*cost_b)--;
	}
	while (*cost_a < 0 && *cost_b < 0)
	{
		ft_rrr(stack_a, stack_b);
		(*cost_a)++;
		(*cost_b)++;
	}
}

void	move_cheapest(t_stack **stack_a, t_stack **stack_b)
{
	int		cost_a;
	int		cost_b;
	t_stack	*cheapest;

	cheapest = find_cheapest(*stack_a);
	if (!cheapest)
		return ;
	cost_a = cheapest->cost_a;
	cost_b = cheapest->cost_b;
	rotate_both(stack_a, stack_b, &cost_a, &cost_b);
	rotate_rest(stack_a, 'a', cost_a);
	rotate_rest(stack_b, 'b', cost_b);
	ft_pb(stack_a, stack_b);
}
