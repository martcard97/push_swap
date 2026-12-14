/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pull_back_to_a.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:00:47 by username          #+#    #+#             */
/*   Updated: 2026/12/14 16:38:08 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pull_back_to_a(t_stack **stack_a, t_stack **stack_b, t_data *data)
{
	int	max_pos;
	int	size;

	if (!stack_a || !stack_b || !*stack_b)
		return ;
	while (*stack_b)
	{
		max_pos = ft_get_max_pos(*stack_b);
		size = stack_size(*stack_b);
		if (max_pos == 0)
			ft_pa(stack_a, stack_b, data);
		else if (max_pos <= (size / 2))
			ft_rb(stack_b, data);
		else
			ft_rrb(stack_b, data);
	}
}
