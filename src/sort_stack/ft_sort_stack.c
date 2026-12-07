/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:27:41 by mande-la          #+#    #+#             */
/*   Updated: 2026/12/07 17:04:08 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_stack(t_stack **stack_a, t_stack **stack_b)
{
	float	disorder;

	if (is_sorted(*stack_a) == 1)
		return ;
	disorder = ft_compute_disorder(*stack_a);
	if (disorder < 0.2)
		ft_simple_turk(stack_a, stack_b);
	else if (disorder >= 0.2 && disorder < 0.5)
		ft_chunk_sort(stack_a, stack_b);
	else if (disorder >= 0.5)
		ft_radix_sort(stack_a, stack_b);
}

int	ft_stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}