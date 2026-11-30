/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_sort_three.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/23 21:38:22 by username         #+#    #+#              */
/*   Updated: 2026/11/25 17:48:03 by username        ###   ########.fr        */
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
