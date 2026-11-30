/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_three.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martcard <martcard@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:38:22 by martcard          #+#    #+#             */
/*   Updated: 2026/11/30 19:58:17 by martcard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_three(t_stack **stack_a)
{
	if ((*stack_a)->index > (*stack_a)->next->index &&
			(*stack_a)->index > (*stack_a)->next->next->index)
		ft_ra(stack_a);
	else if ((*stack_a)->next->index > (*stack_a)->index &&
			(*stack_a)->next->index > (*stack_a)->next->next->index)
		ft_rra(stack_a);
	if ((*stack_a)->index > (*stack_a)->next->index)
		ft_sa(stack_a);
}
