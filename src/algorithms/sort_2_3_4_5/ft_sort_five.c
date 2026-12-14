/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_five.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 18:01:27 by username          #+#    #+#             */
/*   Updated: 2026/12/14 16:35:03 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_five(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	int	min_pos;

	update_pos(*stack_a);
	min_pos = ft_get_min_pos(*stack_a);
	if (min_pos == 1)
		ft_ra(stack_a, data);
	else if (min_pos == 2)
	{
		ft_ra(stack_a, data);
		ft_ra(stack_a, data);
	}
	else if (min_pos == 3)
	{
		ft_rra(stack_a, data);
		ft_rra(stack_a, data);
	}
	else if (min_pos == 4)
		ft_rra(stack_a, data);
	ft_pb(stack_a, stack_b, data);
	ft_sort_four(stack_a, stack_b, data);
	ft_pa(stack_a, stack_b, data);
}
