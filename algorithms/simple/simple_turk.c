/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_turk.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:03:45 by martcard          #+#    #+#             */
/*   Updated: 2026/11/26 20:29:31 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_to_head(t_stack **stack, int pos, int size, char stack_name)
{
	int	steps;

	if (!stack || !*stack || pos < 0 || size <= 0)
		return ;
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rotate_stack(stack, stack_name, 1);
			pos--;
		}
	}
	else
	{
		steps = size - pos; //steps son los movimientos que me quedan por hacer
		while (steps > 0)
		{
			rotate_stack(stack, stack_name, 0);
			steps--;
		}
	}
}

void	rotate_stack(t_stack **stack, char stack_name, int dir)
{
	if (dir > 0)
	{
		if (stack_name == 'a')
			ft_ra(stack);
		else
			ft_rb(stack);
	}
	else
	{
		if (stack_name == 'a')
			ft_rra(stack);
		else
			ft_rrb(stack);
	}
}
