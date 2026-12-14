/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_chunks_to_b.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:00:28 by username          #+#    #+#             */
/*   Updated: 2026/12/14 16:38:20 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push_chunks_to_b(t_stack **stack_a, t_stack **stack_b,
			int range, t_data *data)
{
	int	i;

	i = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index <= i)
		{
			ft_pb(stack_a, stack_b, data);
			ft_rb(stack_b, data);
			i++;
		}
		else if ((*stack_a)->index <= i + range)
		{
			ft_pb(stack_a, stack_b, data);
			i++;
		}
		else
			ft_ra(stack_a, data);
	}
}
